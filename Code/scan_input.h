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

Number of spins 20
Number of Couplings 80 // Total number of couplings
Number of Coupling strengths 2 // Total number of types of coupling

Number of spins in unit cell 1
Relative position 0 0 0

// Sets coupling vector (J_z, (J_x + J_y)/2 ,(J_x - J_y)/2 ), positive is AFM

Coupling strength vector 0.9032775043542898 0.9032775043542898 0 //Positive is AFM, J1
Coupling strength vector 0.42905681456828765 0.42905681456828765 0 //J2

//                  0
//                  |
//             18-- 19
//             |    |
//0--14-- 15-- 16-- 17
//   |    |    |    |
//   9 -- 10-- 11-- 12--13        |y
//   |    |    |    |    |     x__|
//   4 -- 5 -- 6 -- 7 -- 8 -- 0
//        |    |    |
//        1 -- 2 -- 3
//        |
//        0

//Maybe I have to rotate it.

// First two numbers indicate which spins to connect,
//third index indicates which coupling we are using

Coupling vector 0 1 0
Coupling vector 0 14 0
Coupling vector 0 8 0
Coupling vector 0 19 0
Coupling vector 1 2 0
Coupling vector 1 13 0
Coupling vector 1 5 0
Coupling vector 2 6 0
Coupling vector 2 3 0
Coupling vector 2 14 0
Coupling vector 3 15 0
Coupling vector 3 7 0
Coupling vector 3 18 0
Coupling vector 4 17 0
Coupling vector 4 5 0
Coupling vector 4 13 0
Coupling vector 4 9 0 
Coupling vector 5 6 0
Coupling vector 5 10 0
Coupling vector 6 7 0
Coupling vector 6 11 0 
Coupling vector 7 8 0
Coupling vector 7 12 0
Coupling vector 8 18 0
Coupling vector 8 13 0
Coupling vector 9 10 0
Coupling vector 9 19 0
Coupling vector 9 14 0 
Coupling vector 10 15 0
Coupling vector 10 11 0 
Coupling vector 11 16 0
Coupling vector 11 12 0
Coupling vector 12 13 0
Coupling vector 12 17 0
Coupling vector 14 15 0
Coupling vector 15 16 0
Coupling vector 16 17 0
Coupling vector 16 18 0
Coupling vector 17 19 0
Coupling vector 18 19 0
Coupling vector 0 9 1
Coupling vector 0 18 1
Coupling vector 0 2 1
Coupling vector 0 13 1
Coupling vector 1 8 1
Coupling vector 1 14 1
Coupling vector 1 6 1
Coupling vector 1 4 1
Coupling vector 2 15 1
Coupling vector 2 7 1
Coupling vector 2 5 1
Coupling vector 3 16 1
Coupling vector 3 6 1
Coupling vector 3 8 1
Coupling vector 3 14 1
Coupling vector 4 12 1 
Coupling vector 4 10 1
Coupling vector 4 19 1
Coupling vector 5 13 1
Coupling vector 5 11 1
Coupling vector 5 9 1
Coupling vector 6 10 1
Coupling vector 6 12 1
Coupling vector 7 11 1
Coupling vector 7 13 1 
Coupling vector 7 18 1
Coupling vector 8 19 1
Coupling vector 8 12 1
Coupling vector 9 15 1
Coupling vector 9 17 1
Coupling vector 10 14 1
Coupling vector 10 16 1
Coupling vector 11 15 1
Coupling vector 11 17 1 
Coupling vector 12 16 1 
Coupling vector 13 17 1
Coupling vector 14 19 1
Coupling vector 15 18 1
Coupling vector 16 19 1
Coupling vector 17 18 1



Number of Hardcoded symmetries 0
Number of custom symmetries 3 //Which translation symmetries we have

Custom symmetry 0  1 2 3  4  5  6  7  8  9 10 11 12 13 14 15 16 17 18 19 // Identity
Custom symmetry 8 13 1 2 17  4  5  6  7 19  9 10 11 12  0 14 15 16  3 18// X-translation
Custom symmetry 1  5 6 7  9 10 11 12 13 14 15 16 17  4  2  3 18 19  8  0// Y-translation


//Parameter to choose which q subspace we expect the groundstate to be in,
//0 means we have no clue and search for all
Number of chosen GS q-values 0

Number of Dimensions 2
Qmax translation 1 1 1 //How many extra translations in each direction?
Translation indices 1 2  //Which symmetries are translations?