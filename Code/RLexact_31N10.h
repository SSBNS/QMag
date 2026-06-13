// Lanczos parameters

Ritz_conv 0.00001
Zero_vec_length 0.001
random_number_seed 42

//Execution mode

Mode 0
Unimode 0

// What M subspaces to investigate (Here only m = 0 subspace)

M start 0
M end 0

// Setting up the system

Number of spins 10
Number of Couplings 22 // Total number of couplings
Number of Coupling strengths 2 // Total number of types of coupling

Number of spins in unit cell 1
Relative position 0 0 0

// Sets coupling vector (J_z, (J_x + J_y)/2 ,(J_x - J_y)/2 ), positive is AFM

Coupling strength vector 1 0 0 //Positive is AFM, J1
Coupling strength vector 1 0 0 //J2

//   7 -- 8 -- 9 
//   |    |    | 
//   4 -- 5 -- 6
//   |    |    |
//   1 -- 2 -- 3
//   |
//   0

//Maybe I have to rotate it.

// First two numbers indicate which spins to connect,
//third index indicates which coupling we are using

Coupling vector 0 1 0
Coupling vector 1 2 0
Coupling vector 2 3 0
Coupling vector 1 4 0
Coupling vector 4 5 0 
Coupling vector 2 5 0
Coupling vector 5 6 0
Coupling vector 6 3 0
Coupling vector 7 4 0
Coupling vector 7 8 0
Coupling vector 8 9 0
Coupling vector 8 5 0
Coupling vector 9 6 0

Coupling vector 0 2 1
Coupling vector 1 5 1
Coupling vector 4 2 1
Coupling vector 5 3 1
Coupling vector 2 6 1
Coupling vector 7 5 1
Coupling vector 4 8 1
Coupling vector 5 9 1
Coupling vector 8 6 1


Number of Hardcoded symmetries 0
Number of custom symmetries 3 //Which translation symmetries we have

Custom symmetry 0 1 2 3 4 5 6 7 8 9 // Identity
Custom symmetry 9 2 3 0 5 6 1 8 9 4 // X-translation
Custom symmetry 1 4 5 6 7 8 9 2 3 0 // Y-translation


//Parameter to choose which q subspace we expect the groundstate to be in,
//0 means we have no clue and search for all
Number of chosen GS q-values 0

Number of Dimensions 2
Qmax translation 1 1 1 //How many extra translations in each direction?
Translation indices 1 2  //Which symmetries are translations?