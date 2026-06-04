// Lanczos parameters
Ritz_conv 0.00001
Zero_vec_length 0.001
//Execution mode
Mode 0
Unimode 0
// What M subspaces to investigate (Here only m = 0 subspace)
M start 0
M end 0
// Setting up the system
Number of spins 16 

Number of Couplings 64

// Total number of couplings
Number of Coupling strengths 2 
// Total number of types of coupling
// Sets coupling vector (J_z, (J_x + J_y)/2 ,(J_x - J_y)/2 ), positive is AFM
Coupling strength vector 0.1 0.1 0 
Coupling strength vector -2 -2 0 

// First two numbers indicate which spins to connect,
//third index indicates which coupling we are using



Number of Hardcoded symmetries 0
Number of custom symmetries 3 //Which translation symmetries we have


// Custom symmetry 0 1 2 3 4 5 6 7 // Identity
// Custom symmetry 1 2 3 4 5 6 7 0 // Shift be one


//Parameter to choose which q subspace we expect the groundstate to be in,
//0 means we have no clue and search for all
Number of chosen GS q-values 0
Number of Dimensions 1
Translation vector 1
Translation indices 1 0 0
