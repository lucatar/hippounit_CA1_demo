This is a README file for the contents of the hippounit_CA1_demo github repository

The repository contains:

- CA1_pyramidal_cell_model: the files for the up-to-date neuron model
	- mod_files folder: the necessary .mod files containing the ion channel models for the model to run
	- load_model_*.hoc: assembling the model, the different versions are one that was used for the optimization, one that was used for the Oblique Integration Test of the HippoUnit and contains an additional -0.1 nA current injection, and one that includes the explicit modelling of all dendritic spines plus the -0.1 nA current injection (currently not used)
	- morphology.hoc contains the morphology of the model 
	- biophys_*.hoc: contains the insertion of the channel models, their initial value and distributions
	- we_want_spines_*.hoc: contains the description of the dendritic spines and their distribution on the cells. It contains both the F-factor method, the recalculation of the F-factor when only a subset of dendritic spines are modeled explicitly, and the explicit modeling of all the spines
	- usr_fun_model_rework7.txt contains the fitted parameters and their distribution used for parameter fitting and validation. This function overrides the biophys regarding these parameters
	- usr_fun_model_rework7_for_allspine.txt was used when validating the models where all spines were explicitly modeled, it calls the function to model the spines

- nsg_run: contains the python files that set up the validation to run on the Neuroscience Gateway supercomputer. We have separate python files for every test and test-versions. The run_tests_using_ipyparallel_*.py files are the main python files that should be run on NSG, while run_hippounit_test_*.py contains the hippounit configurations for the test, esentially it is the same code as the jupyter notebooks (see later)

- target_features: the folders contains the experimental datas in .json format for all the tests, that is used by the HippoUnit as targets

- Jupyter Notebooks: the validations that did not require to be run on NSG were used via jupyter notebooks. The repository contains each jupyter notebook corresponding the validations that were described in the paper "How to train your neuron: Developing a detailed, up-to-date, multipurpose model of hippocampal CA1 pyramidal cells" (minus the all spine validations that were run on the NSG, see nsg_run folder for those configurations). For the Somatic Features test, Backpropagating Action Potential Test, PSP Attenuation Tesd and Depolariztaion Block test we have different noebooks for the default validation of the optimized models and another one that contains the channel blocking experiments. For the bAP Test we have a third notebook that contains the results of the blocking of the slow inactivation of the sodium channels on the dendrite, and for the PSP Test we have a third notebook to demonstrate the model's behavior using 100 Ra instead of 50 Ra. For the Oblique Integration Test we have several notebook for each NMDA receptor models tested, containing the detailed results.
