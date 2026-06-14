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
Number of spins 18 

Number of spins in unit cell 1
Relative position 0 0 0

Number of Couplings 72

// Total number of couplings
Number of Coupling strengths 2 
// Total number of types of coupling
// Sets coupling vector (J_z, (J_x + J_y)/2 ,(J_x - J_y)/2 ), positive is AFM

// (J_2/J_1)_c = 1/2
Coupling strength vector 2 2 0 
Coupling strength vector 1 1 0 

// First two numbers indicate which spins to connect,
//third index indicates which coupling we are using
Coupling vector 0 2 0 
Coupling vector 0 17 0 
Coupling vector 0 9 0 
Coupling vector 0 13 0 
Coupling vector 1 2 0 
Coupling vector 1 5 0 
Coupling vector 1 13 0 
Coupling vector 1 16 0 
Coupling vector 2 3 0 
Coupling vector 2 6 0 
Coupling vector 3 7 0 
Coupling vector 3 9 0 
Coupling vector 3 14 0 
Coupling vector 4 5 0 
Coupling vector 4 9 0 
Coupling vector 4 16 0 
Coupling vector 4 17 0 
Coupling vector 5 6 0 
Coupling vector 5 10 0 
Coupling vector 6 7 0 
Coupling vector 6 11 0 
Coupling vector 7 8 0 
Coupling vector 7 12 0 
Coupling vector 8 13 0 
Coupling vector 8 14 0 
Coupling vector 8 17 0 
Coupling vector 9 10 0 
Coupling vector 10 11 0 
Coupling vector 10 14 0 
Coupling vector 11 12 0 
Coupling vector 11 15 0 
Coupling vector 12 13 0 
Coupling vector 12 16 0 
Coupling vector 14 15 0 
Coupling vector 15 16 0 
Coupling vector 15 17 0 
Coupling vector 0 1 1 
Coupling vector 0 3 1 
Coupling vector 0 4 1 
Coupling vector 0 8 1 
Coupling vector 1 4 1 
Coupling vector 1 6 1
Coupling vector 1 12 1 
Coupling vector 2 5 1 
Coupling vector 2 7 1 
Coupling vector 2 9 1 
Coupling vector 2 13 1 
Coupling vector 3 6 1 
Coupling vector 3 8 1 
Coupling vector 3 10 1 
Coupling vector 4 10 1 
Coupling vector 4 15 1 
Coupling vector 5 9 1 
Coupling vector 5 11 1 
Coupling vector 5 16 1 
Coupling vector 6 10 1 
Coupling vector 6 12 1 
Coupling vector 7 11 1 
Coupling vector 7 13 1 
Coupling vector 7 14 1 
Coupling vector 8 12 1 
Coupling vector 8 15 1 
Coupling vector 9 14 1 
Coupling vector 9 17 1 
Coupling vector 10 15 1 
Coupling vector 11 14 1 
Coupling vector 11 16 1 
Coupling vector 12 15 1 
Coupling vector 13 16 1
Coupling vector 13 17 1
Coupling vector 14 17 1
Coupling vector 16 17 1


Number of Hardcoded symmetries 0
Number of custom symmetries 3 //Which translation symmetries we have

Custom symmetry  0 1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16 17 //Identity
Custom symmetry  13 16 1 2 17 4 5 6 7 0 9 10 11 12 3 14 15 8 //Step left
Custom symmetry  2 5 6 7 9 10 11 12 13 3 14 15 16 1 8 17 4 0 //Step up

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
