struct sampleInfo{
    std::string samplePath;
    std::string sampleYear;
    std::string sampleType;
};



void getMomInfoTodat(
        const std::vector<sampleInfo>& inputFiles,
        std::string outputFile,
        std::string outputRoot){
    
        TChain * chain = new TChain("ANA");
        
         if(inputFiles.size() == 0){
            throw std::invalid_argument("Please provide the input files");
        }
    
        for(int i = 0; i < inputFiles.size(); i++){
            std::string inputPath = inputFiles[i].samplePath;
            std::string inputYear = inputFiles[i].sampleYear;
            std::string inputType = inputFiles[i].sampleType;
            //check root files exit!!
            TChain testChain("ANA");
            Long64_t nFiles = testChain.Add(inputPath.c_str());
            if (nFiles == 0) {
                   std::cerr << "ERROR: No files found for Path: " << inputPath << std::endl;
                   return; //
            }
            chain->Add(inputPath.c_str());
            std::cout << "Added " << inputYear << " " << inputType 
                                  << " from: " << inputPath << std::endl;
        }//loop of i
        std::cout<<"Before event Selection, total entries: "<< chain->GetEntries()<<std::endl;
        //note: the order of particles
        double kmfit4C_lab_gam3_e, kmfit4C_lab_gam3_px, kmfit4C_lab_gam3_py, kmfit4C_lab_gam3_pz; // gam 
        //the gam pair of eta
        double kmfit4C_lab_gam1_e, kmfit4C_lab_gam1_px, kmfit4C_lab_gam1_py, kmfit4C_lab_gam1_pz; 
        double kmfit4C_lab_gam2_e, kmfit4C_lab_gam2_px, kmfit4C_lab_gam2_py, kmfit4C_lab_gam2_pz; 
        //
        double kmfit4C_lab_kp_e, kmfit4C_lab_kp_px, kmfit4C_lab_kp_py, kmfit4C_lab_kp_pz;
        double kmfit4C_lab_km_e, kmfit4C_lab_km_px, kmfit4C_lab_km_py, kmfit4C_lab_km_pz;
        double kmfit4C_lab_pip_e, kmfit4C_lab_pip_px, kmfit4C_lab_pip_py, kmfit4C_lab_pip_pz;
        double kmfit4C_lab_pim_e, kmfit4C_lab_pim_px, kmfit4C_lab_pim_py, kmfit4C_lab_pim_pz;
        //the vars of cuts
        double kmfit4C_chi2_twoGamkppimkmpip;
        double kmfit4C_chi2_fourGamkppimkmpip;
        double kmfit4C_chi2_threeGamkppimkmpip; 
        double kmfit5C_chi2_threeGamkppimkmpip;
        double kmfit4C_mg1g2KstarKstarbar;
        double kmfit4C_mg1g3;
        double kmfit4C_mg2g3;
        double kmfit4C_mg1g2;
        double kmfit4C_mKpPim;
        double kmfit4C_mKmPip;

        double kmfit4C_recoilMeta;
        //////////SetBranchAddress/////////////////////////////////////////
        chain->SetBranchAddress("kmfit4C_recoilMeta", &kmfit4C_recoilMeta);

        chain->SetBranchAddress("kmfit4C_lab_gam3_e", &kmfit4C_lab_gam3_e);
        chain->SetBranchAddress("kmfit4C_lab_gam3_px", &kmfit4C_lab_gam3_px);
        chain->SetBranchAddress("kmfit4C_lab_gam3_py", &kmfit4C_lab_gam3_py);
        chain->SetBranchAddress("kmfit4C_lab_gam3_pz", &kmfit4C_lab_gam3_pz);
      
        chain->SetBranchAddress("kmfit4C_lab_gam1_e", &kmfit4C_lab_gam1_e);
        chain->SetBranchAddress("kmfit4C_lab_gam1_px", &kmfit4C_lab_gam1_px);
        chain->SetBranchAddress("kmfit4C_lab_gam1_py", &kmfit4C_lab_gam1_py);
        chain->SetBranchAddress("kmfit4C_lab_gam1_pz", &kmfit4C_lab_gam1_pz);

        chain->SetBranchAddress("kmfit4C_lab_gam2_e", &kmfit4C_lab_gam2_e);
        chain->SetBranchAddress("kmfit4C_lab_gam2_px", &kmfit4C_lab_gam2_px);
        chain->SetBranchAddress("kmfit4C_lab_gam2_py", &kmfit4C_lab_gam2_py);
        chain->SetBranchAddress("kmfit4C_lab_gam2_pz", &kmfit4C_lab_gam2_pz);

        chain->SetBranchAddress("kmfit4C_lab_kp_e", &kmfit4C_lab_kp_e);
        chain->SetBranchAddress("kmfit4C_lab_kp_px", &kmfit4C_lab_kp_px);
        chain->SetBranchAddress("kmfit4C_lab_kp_py", &kmfit4C_lab_kp_py);
        chain->SetBranchAddress("kmfit4C_lab_kp_pz", &kmfit4C_lab_kp_pz);

        chain->SetBranchAddress("kmfit4C_lab_km_e", &kmfit4C_lab_km_e);
        chain->SetBranchAddress("kmfit4C_lab_km_px", &kmfit4C_lab_km_px);
        chain->SetBranchAddress("kmfit4C_lab_km_py", &kmfit4C_lab_km_py);
        chain->SetBranchAddress("kmfit4C_lab_km_pz", &kmfit4C_lab_km_pz);

        chain->SetBranchAddress("kmfit4C_lab_pip_e", &kmfit4C_lab_pip_e);
        chain->SetBranchAddress("kmfit4C_lab_pip_px", &kmfit4C_lab_pip_px);
        chain->SetBranchAddress("kmfit4C_lab_pip_py", &kmfit4C_lab_pip_py);
        chain->SetBranchAddress("kmfit4C_lab_pip_pz", &kmfit4C_lab_pip_pz);
       
        chain->SetBranchAddress("kmfit4C_lab_pim_e", &kmfit4C_lab_pim_e);
        chain->SetBranchAddress("kmfit4C_lab_pim_px", &kmfit4C_lab_pim_px);
        chain->SetBranchAddress("kmfit4C_lab_pim_py", &kmfit4C_lab_pim_py);
        chain->SetBranchAddress("kmfit4C_lab_pim_pz", &kmfit4C_lab_pim_pz);
        //note: cut
        chain->SetBranchAddress("kmfit4C_chi2_twoGamkppimkmpip",&kmfit4C_chi2_twoGamkppimkmpip);
        chain->SetBranchAddress("kmfit4C_chi2_fourGamkppimkmpip",&kmfit4C_chi2_fourGamkppimkmpip);
        chain->SetBranchAddress("kmfit4C_chi2_threeGamkppimkmpip",&kmfit4C_chi2_threeGamkppimkmpip);
        chain->SetBranchAddress("kmfit5C_chi2_threeGamkppimkmpip",&kmfit5C_chi2_threeGamkppimkmpip);
        chain->SetBranchAddress("kmfit4C_mg1g2KstarKstarbar",&kmfit4C_mg1g2KstarKstarbar);
        chain->SetBranchAddress("kmfit4C_mg1g3",&kmfit4C_mg1g3);
        chain->SetBranchAddress("kmfit4C_mg2g3",&kmfit4C_mg2g3);
        chain->SetBranchAddress("kmfit4C_mg1g2",&kmfit4C_mg1g2);
        chain->SetBranchAddress("kmfit4C_mKpPim",&kmfit4C_mKpPim);
        chain->SetBranchAddress("kmfit4C_mKmPip",&kmfit4C_mKmPip);
        //
        TLorentzVector p4kp, p4km, p4pip, p4pim, p4gam3, p4gam1, p4gam2, p4eta;
        TLorentzVector p4kstar, p4kstarbar;
        double recoilMpipi = 0.0;  
        double Metapipi = 0.0;  
        double Mpipi = 0.0;
        double Meta_PDG = 0.5478;
        double Mjpsi_PDG = 3.097;
        double Metap_PDG = 0.9577;
        double Mk892_PDG = 0.8955;
        //note: count entries 
        int N1 = 0, N2 =0, N3 =0, N4 = 0, N5 = 0, N6 = 0, N7 = 0;
        int N8 = 0, N9 = 0, N10 = 0, N11 =  0;
        int N12 = 0, N13 = 0;
        int N14 = 0;
        int Npassed =0;
        
        double  m_chic1Min = 3.511 - 0.02;
        double m_chic1Max = 3.511 + 0.02;
        
        //outputFile
        ofstream mom_outputFile(outputFile.c_str());
        //outputRoot
        TFile* file = new TFile(outputRoot.c_str(), "recreate"); 
        TTree* tree = chain->CloneTree(0);
       
        for(int j = 0; j < chain->GetEntries(); j++){
           chain->GetEntry(j); 
           p4pip.SetPxPyPzE(kmfit4C_lab_pip_px, kmfit4C_lab_pip_py, kmfit4C_lab_pip_pz, kmfit4C_lab_pip_e);
           p4pim.SetPxPyPzE(kmfit4C_lab_pim_px, kmfit4C_lab_pim_py, kmfit4C_lab_pim_pz, kmfit4C_lab_pim_e);
           p4km.SetPxPyPzE(kmfit4C_lab_km_px, kmfit4C_lab_km_py, kmfit4C_lab_km_pz, kmfit4C_lab_km_e);
           p4kp.SetPxPyPzE(kmfit4C_lab_kp_px, kmfit4C_lab_kp_py, kmfit4C_lab_kp_pz, kmfit4C_lab_kp_e);
           p4gam1.SetPxPyPzE(kmfit4C_lab_gam1_px, kmfit4C_lab_gam1_py, kmfit4C_lab_gam1_pz, kmfit4C_lab_gam1_e);
           p4gam2.SetPxPyPzE(kmfit4C_lab_gam2_px, kmfit4C_lab_gam2_py, kmfit4C_lab_gam2_pz, kmfit4C_lab_gam2_e);
           p4gam3.SetPxPyPzE(kmfit4C_lab_gam3_px, kmfit4C_lab_gam3_py, kmfit4C_lab_gam3_pz, kmfit4C_lab_gam3_e);
           p4eta = (p4gam1 + p4gam2);
           p4kstar = (p4kp + p4pim);
           p4kstarbar = (p4km + p4pip);
           recoilMpipi = (p4km + p4kp + p4gam1 + p4gam2 + p4gam3).M();
           Metapipi = (p4gam1 + p4gam2 + p4pip + p4pim).M();
           Mpipi = (p4pip + p4pim).M();

           if(kmfit4C_chi2_threeGamkppimkmpip > 60.0 ) continue;
             N1++;
           if(kmfit5C_chi2_threeGamkppimkmpip > 200.0 ) continue;
             N2++;
           if(kmfit4C_chi2_threeGamkppimkmpip > kmfit4C_chi2_twoGamkppimkmpip) continue;
             N3++;
           if(kmfit4C_chi2_threeGamkppimkmpip > kmfit4C_chi2_fourGamkppimkmpip) continue;
             N4++;
            //select chic1
         //if(kmfit4C_mg1g2KstarKstarbar < m_chic1Min || kmfit4C_mg1g2KstarKstarbar > m_chic1Max) continue;//|M(eta K*0 K*0bar) - M(chic1)| < 0.020 GeV
         //  N5++;
            //select eta
           if(fabs(kmfit4C_mg1g2 - Meta_PDG) > 0.015) continue;
             N8++;
            //remove more non-K*, non-K*bar
           if(kmfit4C_mKpPim < 0.846 || kmfit4C_mKpPim > 0.946) continue;
             N12++;
           if(kmfit4C_mKmPip < 0.846 || kmfit4C_mKmPip > 0.946) continue;
             N13++;
           if(kmfit4C_mg1g3 > 0.085 && kmfit4C_mg1g3 < 0.183) continue;//0.05
             N6++;
           if(kmfit4C_mg2g3 > 0.085 && kmfit4C_mg2g3 < 0.183) continue;//0.05
             N7++;
           if(fabs(recoilMpipi - Mjpsi_PDG) < 0.03) continue;
             N9++;
           if(fabs(Metapipi - Metap_PDG) < 0.02) continue;
             N10++;
           if(fabs(kmfit4C_recoilMeta - Mjpsi_PDG) < 0.03) continue;
             N11++;
           if(Mpipi > 0.7 && Mpipi < 0.82) continue;
             N14++;

           //note:output
           mom_outputFile<<fixed;
           mom_outputFile<<setprecision(12);
           mom_outputFile<<p4gam3.E()<<" "<<p4gam3.Px()<<" "<<p4gam3.Py()<<" "<<p4gam3.Pz()<<std::endl;
           mom_outputFile<<p4eta.E()<<" "<<p4eta.Px()<<" "<<p4eta.Py()<<" "<<p4eta.Pz()<<std::endl;
           mom_outputFile<<p4kp.E()<<" "<<p4kp.Px()<<" "<<p4kp.Py()<<" "<<p4kp.Pz()<<std::endl;
           mom_outputFile<<p4km.E()<<" "<<p4km.Px()<<" "<<p4km.Py()<<" "<<p4km.Pz()<<std::endl;
           mom_outputFile<<p4pip.E()<<" "<<p4pip.Px()<<" "<<p4pip.Py()<<" "<<p4pip.Pz()<<std::endl;
           mom_outputFile<<p4pim.E()<<" "<<p4pim.Px()<<" "<<p4pim.Py()<<" "<<p4pim.Pz()<<std::endl;
           //note:outputRoot
           tree->Fill();
        }//loop of j

        std::cout<<"N: "<<N1<<"  "<<N2<<"  "<<N3<<"  "<<N4<<"   "<<N5<<"   "<<N6<<"  "<<N7<<"   "<<N8<<"   "<<N9<<"   "<<N10<<"   "<< N11 <<N12<<"   "<<N13<<";  "<<std::endl;
        std::cout<<"After chisq cuts                               : "<<N4<<std::endl;
        std::cout<<"After |m(eta K* K*bar) - m(chic1)| < 0.018 GeV : "<<N5<<std::endl;
        std::cout<<"After |m(gam_{1or2} gam3) - m(pi0)| > 0.05 GeV : "<<N7<<std::endl;
        std::cout<<"After |m(gam1 gam2) - m(eta)| < 0.015 GeV      : "<<N8<<std::endl;
        std::cout<<"After |recoil m(pi+ pi-) - m(Jpsi)| > 0.03 GeV : "<<N9<<std::endl;
        std::cout<<"After |m(eta pi+ pi-) - m(eta')| > 0.02 GeV    : "<<N10<<std::endl;
        std::cout<<"After metaRecoil cuts                          : "<<N11<<std::endl;
        std::cout<<"0.7 GeV < m(K+pi-) < 1.2 GeV                   : "<<N12<<std::endl;
        std::cout<<"0.7 GeV < m(K-pi+) < 1.2 GeV                   : "<<N13<<std::endl;

        mom_outputFile.close();
        
        file->WriteTObject(tree);
        file->Close();
}


void momInfoTranTodat_data(){
    
    std::string dir = "/besfs5/groups/jpsi/jpsigroup/user/lyuyunhe/bes3/7.0.9/workarea-7.0.9/Sample/EtaKstar0Kstar0Bar";
    std::vector<sampleInfo> dataEventFile = {
        {dir + "/data/round02/round02_*.root", "2009", "data"},
        {dir + "/data/round05/round05_*.root", "2012", "data"},
        {dir + "/data/round14/round14_*.root", "2021", "data"},
    };
    std::string dataFilteredFile = "./data_pipicut.dat";
    std::string dataFilteredRoot = "./data_allyears_pipicut_.root";
    getMomInfoTodat(dataEventFile, dataFilteredFile, dataFilteredRoot);

}
