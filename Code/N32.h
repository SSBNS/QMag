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
Number of spins 32

Number of spins in unit cell 1
Relative position 0 0 0

Number of Couplings 128

// Total number of couplings
Number of Coupling strengths 2 
// Total number of types of coupling
// Sets coupling vector (J_z, (J_x + J_y)/2 ,(J_x - J_y)/2 ), positive is AFM

// (J_2/J_1)_c = 1/2
Coupling strength vector 2 2 0 
Coupling strength vector 1 1 0 

// First two numbers indicate which spins to connect,
//third index indicates which coupling we are using
Coupling vector 0 8 0
Coupling vector 0 1 0
Coupling vector 0 7 0
Coupling vector 0 28 0
Coupling vector 1 9 0
Coupling vector 1 2 0
Coupling vector 1 29 0
Coupling vector 2 10 0
Coupling vector 2 3 0
Coupling vector 2 30 0
Coupling vector 3 4 0
Coupling vector 3 31 0
Coupling vector 3 11 0
Coupling vector 4 12 0
Coupling vector 4 24 0
Coupling vector 4 5 0
Coupling vector 5 13 0
Coupling vector 5 25 0
Coupling vector 5 6 0
Coupling vector 6 14 0
Coupling vector 6 26 0
Coupling vector 6 7 0
Coupling vector 7 15 0
Coupling vector 7 27 0
Coupling vector 8 9 0
Coupling vector 8 15 0
Coupling vector 8 16 0
Coupling vector 9 17 0
Coupling vector 9 10 0
Coupling vector 10 18 0
Coupling vector 10 11 0
Coupling vector 11 19 0
Coupling vector 11 12 0
Coupling vector 12 13 0
Coupling vector 12 20 0
Coupling vector 13 14 0
Coupling vector 13 21 0
Coupling vector 14 22 0
Coupling vector 14 15 0
Coupling vector 15 23 0
Coupling vector 16 24 0
Coupling vector 16 23 0
Coupling vector 16 17 0
Coupling vector 17 18 0
Coupling vector 17 25 0
Coupling vector 18 26 0
Coupling vector 18 19 0
Coupling vector 19 27 0
Coupling vector 19 20 0
Coupling vector 20 28 0
Coupling vector 20 21 0
Coupling vector 21 22 0
Coupling vector 21 29 0
Coupling vector 22 23 0
Coupling vector 22 30 0
Coupling vector 23 31 0
Coupling vector 24 25 0
Coupling vector 24 31 0
Coupling vector 25 26 0
Coupling vector 26 27 0
Coupling vector 27 28 0
Coupling vector 28 29 0
Coupling vector 29 30 0
Coupling vector 30 31 0
Coupling vector 0 29 1
Coupling vector 0 9 1
Coupling vector 0 15 1
Coupling vector 0 27 1
Coupling vector 1 28 1
Coupling vector 1 30 1
Coupling vector 1 8 1
Coupling vector 1 10 1
Coupling vector 2 11 1
Coupling vector 2 29 1
Coupling vector 2 31 1
Coupling vector 2 9 1
Coupling vector 3 10 1
Coupling vector 3 12 1
Coupling vector 3 24 1
Coupling vector 3 30 1
Coupling vector 4 11 1
Coupling vector 4 13 1
Coupling vector 4 25 1
Coupling vector 4 31 1
Coupling vector 5 12 1
Coupling vector 5 24 1
Coupling vector 5 14 1
Coupling vector 5 26 1
Coupling vector 6 15 1
Coupling vector 6 27 1
Coupling vector 6 13 1
Coupling vector 6 25 1
Coupling vector 7 26 1
Coupling vector 7 28 1
Coupling vector 7 8 1
Coupling vector 7 14 1
Coupling vector 8 23 1
Coupling vector 8 17 1
Coupling vector 9 16 1
Coupling vector 9 18 1
Coupling vector 10 17 1
Coupling vector 10 19 1
Coupling vector 11 20 1
Coupling vector 11 18 1
Coupling vector 12 19 1
Coupling vector 12 21 1
Coupling vector 13 20 1
Coupling vector 13 22 1
Coupling vector 14 21 1
Coupling vector 14 23 1
Coupling vector 15 16 1
Coupling vector 15 22 1
Coupling vector 16 25 1
Coupling vector 16 31 1
Coupling vector 17 24 1
Coupling vector 17 26 1
Coupling vector 18 25 1
Coupling vector 18 27 1
Coupling vector 19 26 1
Coupling vector 19 28 1
Coupling vector 20 29 1
Coupling vector 20 27 1
Coupling vector 21 28 1
Coupling vector 21 30 1
Coupling vector 22 29 1
Coupling vector 22 31 1
Coupling vector 23 24 1
Coupling vector 23 30 1


Number of Hardcoded symmetries 0
Number of custom symmetries 3 //Which translation symmetries we have

Custom symmetry  0 1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16 17 18 19 20 21 22 23 24 25 26 27 28 29 30 31 //Identity
Custom symmetry  7 0 1 2 3 4 5 6 15 8 9 10 11 12 13 14 23 16 17 18 19 20 21 22 31 24 25 26 27 28 29 30 //Step left
Custom symmetry  8 9 10 11 12 13 14 15 16 17 18 19 20 21 22 23 24 25 26 27 28 29 30 31 4 5 6 7 0 1 2 3 //Step up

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
