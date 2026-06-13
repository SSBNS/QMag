import pandas as pd
import numpy as np
import sympy as sp
import matplotlib.pyplot as plt
import matplotlib as mpl


cc = mpl.cycler(color=["#f76462","#459da1","#f40b1e","#1762df","#002e7b","#9f80ec","#0b000c","#540212"])
colors = ["#0162be","#365c1e","#e6c41d","#972942","#ff7d55"]
colors = ['#0072B2', '#009E73', '#D55E00', '#CC79A7', '#F0E442', '#56B4E9'] #seaborn colorblind
cc = mpl.cycler(color=colors)
mc = mpl.cycler(marker=["o","^","s", "H", "D", "*",">","p"])
def init_plotting():
    plt.style.use(['seaborn-v0_8-colorblind'])                                # Plot neat style
    plot_parameters = {"text.usetex"                  : True,                     # Yes tex please, plots may take a bit longer to render
                       "font.family"                  : "serif",                  # LaTeX font
                       "font.serif"                   : ["Computer Modern Serif"],# LaTeX font
#                       "font.size"                    : 14,                       # axis label font size 
                       "lines.linewidth"              : 2,                        # Nice, crisp lines on plots
#                       "axes.formatter.limits"        :(-2,5),                    # ticklabels don't put unreasonable amounts of zeros
                       "figure.constrained_layout.use":True,                      # Tight layout but better
#                       "figure.titlesize"             : 23,                       # Suptitle size
#                       "axes.titlesize"               : 18,                       # Axes title size
#                       "axes.prop_cycle": cc,
                       "image.cmap" : "Greys",
                       "legend.frameon"              : True,
                       "legend.framealpha"            : 0.5,
                       "text.latex.preamble" : r"\usepackage{siunitx}"#\usepackage{fourier}"
                       }
    plt.rcParams.update(plot_parameters)  # Use the above parameters  
init_plotting()


SMALL_NUMBER = 1e-12
savefig=False
phi = (1+np.sqrt(5))/2
textwidth_in = 5.6
full_width = (textwidth_in,textwidth_in/phi)
half_width = (textwidth_in*0.48,textwidth_in/phi)
full_page = (681/72,402/72)

def load_file(fname:str, Nunitcells:list[int,int,int], TransIDs:list[int,int,int] = [1,2,3]) -> pd.DataFrame:
    data = pd.read_csv(fname)
    header = list(data.columns)
    data = pd.read_csv(fname,comment=header[0][0],names=header).dropna(how='all').reset_index(drop=True)
    for i,na in enumerate(Nunitcells):
        if na != 1:
            data[f"q{TransIDs[i]}"] /= na
    data.loc[data["S"]<SMALL_NUMBER,"S"] = 0
    return data

def plot_data(data:pd.DataFrame,ax = None,qx="q1",mask:dict=None,qyqz = (0,0),sizefunc = None,verbose=False,**kwargs):

    if mask is not None:
        for key,value in mask.items():
            if verbose:
                print(key,value)
            data = data.loc[data[key] == value]

    if sizefunc is None:
        sizes = list(data["S"]/data["S"].max() * 200)
    else:
        sizes = sizefunc(list(data["S"]))

    return_fig = False        
    if ax is None:
        return_fig = True
        fig, ax = plt.subplots()
    
    ax.scatter(data[qx], data["E"],
               color = mpl.rcParams['axes.prop_cycle'].by_key()["color"][0],
               s = sizes,**kwargs
              )
    
    ax.set(xlabel=f"$(h,{qyqz[0]},{qyqz[1]})$",
           ylabel="$\\Delta E$ $[J_1]$", ylim=(-0.1,ax.get_ylim()[1]+1),
           title=f"{mask}"
          )
    
    if return_fig:
        return fig
    else:
        return

def plot_2Dhist(data:pd.DataFrame,ax:mpl.axes.Axes = None,qx="q1",mask:dict=None,qyqz = (0,0),verbose=False,**kwargs):
    """
    Plots 2D histogram of RLexact data.

    Returns: ax, hist, cbar
    """
    if mask is not None:
        for key,value in mask.items():
            if verbose:
                print(key,value)
            data = data.loc[data[key] == value]
            
    return_fig = False        
    if ax is None:
        return_fig = True
        fig, ax = plt.subplots()
    
    hist = ax.hist2d(data[qx], data["E"],weights=data["S"],**kwargs)
    cbar = plt.colorbar(hist[3],label="Intensity [a.u.]")
    ax.set(xlabel=f"$(h,{qyqz[0]},{qyqz[1]})$",
           ylabel="$\\Delta E$ $[J_1]$", ylim=(-0.1,ax.get_ylim()[1]),
           title=f"{mask}"
          )
    
    return ax,hist,cbar

savefig = False
def save(fig, fname,forcesave=False):
    if savefig or forcesave:
        fig.savefig("../Report/figures/"+fname+".pdf")
        fig.savefig("../Report/figures/"+fname+".png")
