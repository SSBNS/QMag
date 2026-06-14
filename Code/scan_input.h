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
Number of spins 8 

Number of spins in unit cell 1
Relative position 0 0 0

Number of Couplings 24

// Total number of couplings
Number of Coupling strengths 2 
// Total number of types of coupling
// Sets coupling vector (J_z, (J_x + J_y)/2 ,(J_x - J_y)/2 ), positive is AFM

// (J_2/J_1)_c = 1/2
Coupling strength vector 2 2 0 
Coupling strength vector 3.0 3.0 0 

// First two numbers indicate which spins to connect,
//third index indicates which coupling we are using
Coupling vector 0 2 0
Coupling vector 0 7 0
Coupling vector 0 6 0
Coupling vector 0 4 0
Coupling vector 1 2 0
Coupling vector 1 4 0
Coupling vector 1 6 0
Coupling vector 1 7 0
Coupling vector 2 3 0
Coupling vector 2 5 0
Coupling vector 3 6 0
Coupling vector 3 7 0
Coupling vector 3 4 0
Coupling vector 4 5 0
Coupling vector 5 6 0
Coupling vector 5 7 0
Coupling vector 0 1 1
Coupling vector 0 3 1
Coupling vector 1 5 1
Coupling vector 2 4 1
Coupling vector 2 6 1
Coupling vector 3 5 1
Coupling vector 4 7 1
Coupling vector 6 7 1

Number of Hardcoded symmetries 0
Number of custom symmetries 3 //Which translation symmetries we have

Custom symmetry  0 1 2 3 4 5 6 7 //Identity
Custom symmetry  6 7 1 2 0 4 5 3 //Step left
Custom symmetry  2 4 5 6 3 7 1 0 //Step up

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
