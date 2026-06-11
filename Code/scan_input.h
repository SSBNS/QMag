// Lanczos parameters
Ritz_conv 0.00001
Zero_vec_length 0.001
//Execution mode
Mode 0
Unimode 0
// What M subspaces to investigate (Here only m = 0 subspace)
M start 0
M end 0
// H start 0
// H end 10
// H step 2
// H-direction vector 1 0 0
// Setting up the system
Number of spins 4 

Number of spins in unit cell 1
Relative position 0 0 0

Number of Couplings 6

// Total number of couplings
Number of Coupling strengths 2 
// Total number of types of coupling
// Sets coupling vector (J_z, (J_x + J_y)/2 ,(J_x - J_y)/2 ), positive is AFM

// (J_2/J_1)_c = 1/2
Coupling strength vector 2 0 0 
Coupling strength vector 2.0 0 0 

// First two numbers indicate which spins to connect,
//third index indicates which coupling we are using
Coupling vector 0 1 0
Coupling vector 0 2 0
Coupling vector 1 3 0
Coupling vector 2 3 0
Coupling vector 1 2 1
Coupling vector 0 3 1

Number of Hardcoded symmetries 0
Number of custom symmetries 3 //Which translation symmetries we have

Custom symmetry  0 1 2 3 //Identity
Custom symmetry  2 3 0 1 //Step up
Custom symmetry  1 0 3 2 //Step left

//Parameter to choose which q subspace we expect the groundstate to be in,
//0 means we have no clue and search for all
Number of chosen GS q-values 0

// What should be done with these in 2D?
// Number of Dimensions 2
// Translation vector 1 2
// Translation indices 1 0 0
Number of Dimensions 2
Translation indices 1 2
Qmax translation 1 1 1 //How many extra translations in each direction?
