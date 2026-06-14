// Lanczos parameters

Ritz_conv 0.00001
Zero_vec_length 0.001
//random_number_seed 42

//Execution mode

Mode 0
Unimode 0

// What M subspaces to investigate (Here only m = 0 subspace)

M start 0
M end 0

// Setting up the system

Number of spins 10
Number of spins in unit cell 1
Relative position 0 0 0

Number of Couplings 40 // Total number of couplings

Number of Coupling strengths 2 // Total number of types of coupling

// Sets coupling vector (J_z, (J_x + J_y)/2 ,(J_x - J_y)/2 ), positive is AFM

Coupling strength vector 2 2 0 //Positive is AFM, J1
Coupling strength vector 1 1 0 
//J2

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

<<<<<<< HEAD
Coupling vector 0 1 0
Coupling vector 0 7 0
Coupling vector 0 9 0
Coupling vector 0 3 0
Coupling vector 1 6 0
Coupling vector 1 2 0 
Coupling vector 1 4 0 
Coupling vector 2 7 0
Coupling vector 2 3 0
Coupling vector 2 5 0
Coupling vector 3 8 0
Coupling vector 3 6 0
Coupling vector 4 9 0
Coupling vector 4 5 0
Coupling vector 4 7 0
Coupling vector 5 6 0
Coupling vector 5 8 0
Coupling vector 6 9 0
Coupling vector 7 8 0
Coupling vector 8 9 0

Coupling vector 0 8 1
Coupling vector 0 4 1
Coupling vector 0 2 1
Coupling vector 0 6 1
Coupling vector 1 3 1
Coupling vector 1 7 1
Coupling vector 1 5 1
Coupling vector 1 9 1
Coupling vector 2 8 1
Coupling vector 2 6 1
Coupling vector 2 4 1
Coupling vector 3 9 1
Coupling vector 3 5 1
Coupling vector 3 7 1
Coupling vector 4 6 1
Coupling vector 4 8 1
Coupling vector 5 7 1
Coupling vector 5 9 1
Coupling vector 6 8 1 
Coupling vector 7 9 1
=======
Coupling vector 0 1 0 
Coupling vector 0 7 0 
Coupling vector 0 3 0 
Coupling vector 0 9 0 
Coupling vector 1 6 0 
Coupling vector 1 2 0 
Coupling vector 1 4 0 
Coupling vector 2 7 0 
Coupling vector 2 3 0 
Coupling vector 2 5 0 
Coupling vector 3 8 0 
Coupling vector 3 6 0 
Coupling vector 4 9 0 
Coupling vector 4 7 0 
Coupling vector 4 5 0 
Coupling vector 5 6 0 
Coupling vector 5 8 0 
Coupling vector 6 9 0 
Coupling vector 7 8 0 
Coupling vector 8 9 0 
Coupling vector 0 6 1 
Coupling vector 0 2 1 
Coupling vector 0 8 1 
Coupling vector 0 4 1 
Coupling vector 1 3 1 
Coupling vector 1 7 1 
Coupling vector 1 5 1 
Coupling vector 1 9 1 
Coupling vector 2 8 1 
Coupling vector 2 6 1 
Coupling vector 2 4 1 
Coupling vector 3 7 1 
Coupling vector 3 5 1 
Coupling vector 3 9 1 
Coupling vector 4 6 1 
Coupling vector 4 8 1 
Coupling vector 5 7 1
Coupling vector 5 9 1
Coupling vector 6 8 1
Coupling vector 7 9 1 
>>>>>>> 193f15eeb12faa3a782ca5f43d96b44871fbfd85


Number of Hardcoded symmetries 0
Number of custom symmetries 3 //Which translation symmetries we have

Custom symmetry 0 1 2 3 4 5 6 7 8 9 // Identity
Custom symmetry 3 6 1 2 9 4 5 0 7 8 // X-translation
Custom symmetry 1 4 5 6 7 8 9 2 3 0 // Y-translation

<<<<<<< HEAD
=======
//Parameter to choose which q subspace we expect the groundstate to be in,
>>>>>>> 193f15eeb12faa3a782ca5f43d96b44871fbfd85
//0 means we have no clue and search for all
Number of chosen GS q-values 0

Number of Dimensions 2
Translation indices 1 2
Qmax translation 2 2 1