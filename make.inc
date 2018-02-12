# Jeu de compilateurs et emplacement des librairies pour DarylMaxwellMPI

# GNU
DARYL_F90 = $(MPI_PATH)bin/mpif90
DARYL_CC  = $(MPI_PATH)bin/mpicc

DARYL_F90FLAGS = -cpp -O2 -m64 -ffixed-form
DARYL_CCFLAGS  = -O2 -m64

# INTEL
#DARYL_F90 = ifort
#DARYL_CC  = icc

#DARYL_MPIF90 = mpif90
#DARYL_MPICC  = mpicc

#DARYL_F90FLAGS = -cpp -O2 -m64 -FI
#DARYL_CCFLAGS  = -O2 -m64

# DEBUGGAGE
#DARYL_F90 = ifort
#DARYL_CC  = icc

#DARYL_F90FLAGS = -cpp -O2 -FI -m64 -assume realloc_lhs -check all -traceback -warn all -fstack-protector -assume protect_parens -implicitnone -nofor-main
#DARYL_CCFLAGS  = -O2 -m64

# Chemin absolu pour les librairies/Users/yann/Documents/dep

ANN_PATH     = /usr/local/ann_1.1.2/
#BLAS_PATH    = /Users/yann/Documents/dep/BLAS-3.6.0/
#LAPACK_PATH  = /Users/yann/Documents/dep/lapack-3.6.1/
UFCONFIG_PATH= /usr/local/SuiteSparse/SuiteSparse_config/
UMFPACK_PATH = /usr/local/SuiteSparse/UMFPACK/
AMD_PATH     = /usr/local/SuiteSparse/AMD/
CHOLMOD_PATH = /usr/local/SuiteSparse/CHOLMOD/
COLAMD_PATH  = /usr/local/SuiteSparse/COLAMD/
CCOLAMD_PATH = /usr/local/SuiteSparse/CCOLAMD/
CAMD_PATH    = /usr/local/SuiteSparse/CAMD/
HSL_PATH     = /usr/local/HSL/
METIS_PATH   = /usr/local/metis-5.1.0/build/Darwin-x86_64/libmetis
PARDISO_PATH = /Users/yann/Documents/dep/pardiso/
MPI_PATH     = /Users/yann/mpich-install/

# Nom des librairies pour chaque chemin

ANN_LIB      = -L$(ANN_PATH)/lib/ -lANN
BLAS_LIB     = -lblas #-L$(BLAS_PATH)/ -lblas
LAPACK_LIB   = -llapack #-L$(LAPACK_PATH)/ -llapack
UFCONFIG_LIB = -L$(UFCONFIG_PATH)/ -lsuitesparseconfig
UMFPACK_LIB  = -L$(UMFPACK_PATH)/Lib/ -lumfpack
AMD_LIB      = -L$(AMD_PATH)/Lib/ -lamd
CHOLMOD_LIB  = -L$(CHOLMOD_PATH)/Lib/ -lcholmod
COLAMD_LIB   = -L$(COLAMD_PATH)/Lib/ -lcolamd 
CCOLAMD_LIB  = -L$(CCOLAMD_PATH)/Lib/ -lccolamd 
CAMD_LIB     = -L$(CAMD_PATH)/Lib/ -lcamd
HSL_LIB      = -L$(HSL_PATH)/lib/ -lHSL -L$(BLAS_PATH)/ -lblas
METIS_LIB    = -L$(METIS_PATH)/ -lmetis
PARDISO_LIB  = -L$(PARDISO_PATH)/ -lpardiso500-MACOS-X86-64 $(BLAS_LIB) $(LAPACK_LIB) -lgfortran -fopenmp -lpthread -lm
MPI_LIB      = -L$(MPI_PATH)/lib/ -lmpichf90
