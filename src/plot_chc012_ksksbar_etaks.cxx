void plot_chc012_ksksbar_etaks(){

    gStyle->SetOptStat(0);

    TChain* chain = new TChain("ANA");
    chain->Add("/hpcfs/bes/gpupwa/lyuyunhe/gametakkpipi/202606/configFile/mom/root/dalitz/data_allyears_pipicut_.root");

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
    
    double  m_chic0Min = 3.41471 - 0.035;
    double m_chic0Max =  3.41471 + 0.035;
    
    double  m_chic1Min = 3.511 - 0.02;
    double m_chic1Max = 3.511 + 0.02;

    double  m_chic2Min = 3.55617 - 0.02;
    double m_chic2Max = 3.55617 + 0.02;


    double mchicj = 0.0;

    double mkstarkstarbar = 0.0;

    double metakstar = 0.0;
    
    double metakstarbar = 0.0;

    TH1F* h_mkkpipi_chic0 = new TH1F("h_mkkpipi_chic0", "", 80, 1.4, 3.0);
    TH1F* h_mkkpipi_chic1 = new TH1F("h_mkkpipi_chic1", "", 80, 1.4, 3.0);
    TH1F* h_mkkpipi_chic2 = new TH1F("h_mkkpipi_chic2", "", 80, 1.4, 3.0);
    TH1F* h_mkkpipi_bg = new TH1F("h_mkkpipi_bg", "", 80, 1.4, 3.0);
    
    TH2F* h_mkstareta_vs_mkstarbareta_chic0 = new TH2F("h_mkstareta_vs_mkstarbareta_chic0", "", 40, 2., 10.0, 40, 1., 8.0);
    
    TH2F* h_mkstareta_vs_mkstarbareta_chic1 = new TH2F("h_mkstareta_vs_mkstarbareta_chic1", "", 40, 2., 10.0, 40, 1., 8.0);
    TH2F* h_mkstareta_vs_mkstarbareta_chic1_bg = new TH2F("h_mkstareta_vs_mkstarbareta_chic1_bg", "", 40, 2., 10.0, 40, 1., 8.0);
    
  //TH2F* h_mkstareta_vs_mkstarbareta_chic1 = new TH2F("h_mkstareta_vs_mkstarbareta_chic1", "", 40, 1.4, 3.0, 40, 1.4, 3.0);
  //TH2F* h_mkstareta_vs_mkstarbareta_chic1_bg = new TH2F("h_mkstareta_vs_mkstarbareta_chic1_bg", "", 40, 1.4, 3.0, 40, 1.4, 3.0);
    
    TH2F* h_mkstareta_vs_mkstarbareta_chic2 = new TH2F("h_mkstareta_vs_mkstarbareta_chic2", "", 40, 2., 10.0, 40, 1., 8.0);


    for(int j = 0; j < chain->GetEntries(); j++){
       chain->GetEntry(j); 
       p4pip.SetPxPyPzE(kmfit4C_lab_pip_px, kmfit4C_lab_pip_py, kmfit4C_lab_pip_pz, kmfit4C_lab_pip_e);
       p4pim.SetPxPyPzE(kmfit4C_lab_pim_px, kmfit4C_lab_pim_py, kmfit4C_lab_pim_pz, kmfit4C_lab_pim_e);
       p4km.SetPxPyPzE(kmfit4C_lab_km_px, kmfit4C_lab_km_py, kmfit4C_lab_km_pz, kmfit4C_lab_km_e);
       p4kp.SetPxPyPzE(kmfit4C_lab_kp_px, kmfit4C_lab_kp_py, kmfit4C_lab_kp_pz, kmfit4C_lab_kp_e);
       p4gam1.SetPxPyPzE(kmfit4C_lab_gam1_px, kmfit4C_lab_gam1_py, kmfit4C_lab_gam1_pz, kmfit4C_lab_gam1_e);
       p4gam2.SetPxPyPzE(kmfit4C_lab_gam2_px, kmfit4C_lab_gam2_py, kmfit4C_lab_gam2_pz, kmfit4C_lab_gam2_e);
       p4gam3.SetPxPyPzE(kmfit4C_lab_gam3_px, kmfit4C_lab_gam3_py, kmfit4C_lab_gam3_pz, kmfit4C_lab_gam3_e);
  
       mchicj = (p4gam1 + p4gam2 + p4kp + p4pim + p4km + p4pip).M();
       
       mkstarkstarbar = (p4kp + p4pim + p4km + p4pip).M();
       metakstar = (p4gam1 + p4gam2 + p4kp + p4pim).M();
       metakstarbar = (p4gam1 + p4gam2 + p4km + p4pip).M();

       if(mchicj > m_chic0Min && mchicj < m_chic0Max){
         
           h_mkkpipi_chic0->Fill(mkstarkstarbar);
           h_mkstareta_vs_mkstarbareta_chic0->Fill(mkstarkstarbar*mkstarkstarbar, metakstar*metakstar);
       
       }else if(mchicj > m_chic1Min && mchicj < m_chic1Max){
          //h_mkkpipi->Fill(mkstarkstarbar);   
           h_mkkpipi_chic1->Fill(mkstarkstarbar);
           h_mkstareta_vs_mkstarbareta_chic1->Fill(mkstarkstarbar*mkstarkstarbar, metakstar*metakstar);
         //h_mkstareta_vs_mkstarbareta_chic1->Fill(metakstar, metakstarbar);

       }else if(mchicj > m_chic2Min && mchicj < m_chic2Max){

           h_mkkpipi_chic2->Fill(mkstarkstarbar);
           h_mkstareta_vs_mkstarbareta_chic2->Fill(mkstarkstarbar*mkstarkstarbar, metakstar*metakstar);

       }



     }//loop of j

    //bg sample

    TChain* chain1 = new TChain("ANA");
    chain1->Add("/hpcfs/bes/gpupwa/lyuyunhe/gametakkpipi/202606/configFile/mom/root/dalitz/sideband_kpiAll.root");

    //note: the order of particles
    double kmfit4C_lab_gam3_e1, kmfit4C_lab_gam3_px1, kmfit4C_lab_gam3_py1, kmfit4C_lab_gam3_pz1; // gam 
    //the gam pair of eta
    double kmfit4C_lab_gam1_e1, kmfit4C_lab_gam1_px1, kmfit4C_lab_gam1_py1, kmfit4C_lab_gam1_pz1; 
    double kmfit4C_lab_gam2_e1, kmfit4C_lab_gam2_px1, kmfit4C_lab_gam2_py1, kmfit4C_lab_gam2_pz1; 
    //
    double kmfit4C_lab_kp_e1, kmfit4C_lab_kp_px1, kmfit4C_lab_kp_py1, kmfit4C_lab_kp_pz1;
    double kmfit4C_lab_km_e1, kmfit4C_lab_km_px1, kmfit4C_lab_km_py1, kmfit4C_lab_km_pz1;
    double kmfit4C_lab_pip_e1, kmfit4C_lab_pip_px1, kmfit4C_lab_pip_py1, kmfit4C_lab_pip_pz1;
    double kmfit4C_lab_pim_e1, kmfit4C_lab_pim_px1, kmfit4C_lab_pim_py1, kmfit4C_lab_pim_pz1;

    double kmfit4C_mKpPim1;
    double kmfit4C_mKmPip1;

    double sidebandweight;
    //////////SetBranchAddress/////////////////////////////////////////
    chain1->SetBranchAddress("kmfit4C_mKpPim", &kmfit4C_mKpPim1);
    chain1->SetBranchAddress("kmfit4C_mKmPip", &kmfit4C_mKmPip1);

    chain1->SetBranchAddress("kmfit4C_lab_gam3_e", &kmfit4C_lab_gam3_e1);
    chain1->SetBranchAddress("kmfit4C_lab_gam3_px", &kmfit4C_lab_gam3_px1);
    chain1->SetBranchAddress("kmfit4C_lab_gam3_py", &kmfit4C_lab_gam3_py1);
    chain1->SetBranchAddress("kmfit4C_lab_gam3_pz", &kmfit4C_lab_gam3_pz1);
    
    chain1->SetBranchAddress("kmfit4C_lab_gam1_e", &kmfit4C_lab_gam1_e1);
    chain1->SetBranchAddress("kmfit4C_lab_gam1_px", &kmfit4C_lab_gam1_px1);
    chain1->SetBranchAddress("kmfit4C_lab_gam1_py", &kmfit4C_lab_gam1_py1);
    chain1->SetBranchAddress("kmfit4C_lab_gam1_pz", &kmfit4C_lab_gam1_pz1);

    chain1->SetBranchAddress("kmfit4C_lab_gam2_e", &kmfit4C_lab_gam2_e1);
    chain1->SetBranchAddress("kmfit4C_lab_gam2_px", &kmfit4C_lab_gam2_px1);
    chain1->SetBranchAddress("kmfit4C_lab_gam2_py", &kmfit4C_lab_gam2_py1);
    chain1->SetBranchAddress("kmfit4C_lab_gam2_pz", &kmfit4C_lab_gam2_pz1);

    chain1->SetBranchAddress("kmfit4C_lab_kp_e", &kmfit4C_lab_kp_e1);
    chain1->SetBranchAddress("kmfit4C_lab_kp_px", &kmfit4C_lab_kp_px1);
    chain1->SetBranchAddress("kmfit4C_lab_kp_py", &kmfit4C_lab_kp_py1);
    chain1->SetBranchAddress("kmfit4C_lab_kp_pz", &kmfit4C_lab_kp_pz1);

    chain1->SetBranchAddress("kmfit4C_lab_km_e", &kmfit4C_lab_km_e1);
    chain1->SetBranchAddress("kmfit4C_lab_km_px", &kmfit4C_lab_km_px1);
    chain1->SetBranchAddress("kmfit4C_lab_km_py", &kmfit4C_lab_km_py1);
    chain1->SetBranchAddress("kmfit4C_lab_km_pz", &kmfit4C_lab_km_pz1);

    chain1->SetBranchAddress("kmfit4C_lab_pip_e", &kmfit4C_lab_pip_e1);
    chain1->SetBranchAddress("kmfit4C_lab_pip_px", &kmfit4C_lab_pip_px1);
    chain1->SetBranchAddress("kmfit4C_lab_pip_py", &kmfit4C_lab_pip_py1);
    chain1->SetBranchAddress("kmfit4C_lab_pip_pz", &kmfit4C_lab_pip_pz1);
    
    chain1->SetBranchAddress("kmfit4C_lab_pim_e", &kmfit4C_lab_pim_e1);
    chain1->SetBranchAddress("kmfit4C_lab_pim_px", &kmfit4C_lab_pim_px1);
    chain1->SetBranchAddress("kmfit4C_lab_pim_py", &kmfit4C_lab_pim_py1);
    chain1->SetBranchAddress("kmfit4C_lab_pim_pz", &kmfit4C_lab_pim_pz1);
    
    chain1->SetBranchAddress("sidebandweight", &sidebandweight);
    
    TLorentzVector p4kp1, p4km1, p4pip1, p4pim1, p4gam31, p4gam11, p4gam21, p4eta1;

    double mchicj_bg =0.0;
    double metakstar_bg =0.0;
    double metakstarbar_bg =0.0; 
    double mkstarkstarbar_bg = 0.0;
    
    for(int j = 0; j < chain1->GetEntries(); j++){
       chain1->GetEntry(j); 
       p4pip1.SetPxPyPzE(kmfit4C_lab_pip_px1, kmfit4C_lab_pip_py1, kmfit4C_lab_pip_pz1, kmfit4C_lab_pip_e1);
       p4pim1.SetPxPyPzE(kmfit4C_lab_pim_px1, kmfit4C_lab_pim_py1, kmfit4C_lab_pim_pz1, kmfit4C_lab_pim_e1);
       p4km1.SetPxPyPzE(kmfit4C_lab_km_px1, kmfit4C_lab_km_py1, kmfit4C_lab_km_pz1, kmfit4C_lab_km_e1);
       p4kp1.SetPxPyPzE(kmfit4C_lab_kp_px1, kmfit4C_lab_kp_py1, kmfit4C_lab_kp_pz1, kmfit4C_lab_kp_e1);
       p4gam11.SetPxPyPzE(kmfit4C_lab_gam1_px1, kmfit4C_lab_gam1_py1, kmfit4C_lab_gam1_pz1, kmfit4C_lab_gam1_e1);
       p4gam21.SetPxPyPzE(kmfit4C_lab_gam2_px1, kmfit4C_lab_gam2_py1, kmfit4C_lab_gam2_pz1, kmfit4C_lab_gam2_e1);
       p4gam31.SetPxPyPzE(kmfit4C_lab_gam3_px1, kmfit4C_lab_gam3_py1, kmfit4C_lab_gam3_pz1, kmfit4C_lab_gam3_e1);

       mchicj_bg = (p4gam11 + p4gam21 + p4kp1 + p4pim1 + p4km1 + p4pip1).M();

       metakstar_bg = (p4gam11 + p4gam21 + p4kp1 + p4pim1).M();
       metakstarbar_bg = (p4gam11 + p4gam21 + p4km1 + p4pip1).M();
       mkstarkstarbar_bg =(p4kp1 + p4pim1 + p4km1 + p4pip1).M();
  
           if(kmfit4C_mKpPim1 < 0.846 || kmfit4C_mKpPim1 > 0.946) continue;
           if(kmfit4C_mKmPip1 < 0.846 || kmfit4C_mKmPip1 > 0.946) continue;
       
           //h_mkkpipi->Fill(mkstarkstarbar_bg, sidebandweight);
           h_mkkpipi_bg->Fill(mkstarkstarbar_bg);
           h_mkstareta_vs_mkstarbareta_chic1_bg->Fill(mkstarkstarbar_bg*mkstarkstarbar_bg, metakstar_bg*metakstar_bg, sidebandweight);
      
    }//loop of j
     //

//  h_mkkpipi->Draw("E");

    TCanvas* c0 = new TCanvas("c0", "", 800, 600);
    //h_mkkpipi_chic0->Add(h_mkkpipi_bg, -1.0);
    h_mkkpipi_chic0->Draw("E");
    h_mkkpipi_chic0->GetYaxis()->SetTitle("Events/ 20. (MeV/c^{2})");;
    h_mkkpipi_chic0->GetXaxis()->SetTitle("m(K*#bar{K*})");;

  //h_mkstareta_vs_mkstarbareta_chic0->Add(h_mkstareta_vs_mkstarbareta_chic1_bg, -1.0);
  //h_mkstareta_vs_mkstarbareta_chic0->Draw("colz");
  //h_mkstareta_vs_mkstarbareta_chic0->SetMinimum(0);
  //h_mkstareta_vs_mkstarbareta_chic0->SetMaximum(10);
  //h_mkstareta_vs_mkstarbareta_chic0->GetYaxis()->SetTitle("m^{2}(#eta K*) (GeV^{2}/c^{4})");;
  //h_mkstareta_vs_mkstarbareta_chic0->GetXaxis()->SetTitle("m^{2}(K* #bar{K}*) (GeV^{2}/c^{4})");;
    TLatex *latex0 = new TLatex();
    latex0->SetNDC();
    latex0->SetTextSize(0.045);
    latex0->SetTextFont(42);
    latex0->DrawLatex(0.18, 0.85, "chic0 Data Events: 582");

    TCanvas* c1 = new TCanvas("c1", "", 800, 600);
    //h_mkkpipi_chic1->Add(h_mkkpipi_bg, -1.0);
    h_mkkpipi_chic1->Draw("E");
    h_mkkpipi_chic1->GetYaxis()->SetTitle("Events/ 20. (MeV/c^{2})");;
    h_mkkpipi_chic1->GetXaxis()->SetTitle("m(K*#bar{K*})");;

  //h_mkstareta_vs_mkstarbareta_chic1->Add(h_mkstareta_vs_mkstarbareta_chic1_bg, -1.0);
  //h_mkstareta_vs_mkstarbareta_chic1->SetMinimum(0);
  //h_mkstareta_vs_mkstarbareta_chic1->SetMaximum(10);
  //h_mkstareta_vs_mkstarbareta_chic1->Draw("colz");
  //h_mkstareta_vs_mkstarbareta_chic1->GetYaxis()->SetTitle("m^{2}(#eta K*) (GeV^{2}/c^{4})");;
  //h_mkstareta_vs_mkstarbareta_chic1->GetXaxis()->SetTitle("m^{2}(K* #bar{K}*) (GeV^{2}/c^{4})");;
    TLatex *latex1 = new TLatex();
    latex1->SetNDC();
    latex1->SetTextSize(0.045);
    latex1->SetTextFont(42);
    latex1->DrawLatex(0.18, 0.85, "chic1 Data Events: 739");



    TCanvas* c2 = new TCanvas("c2", "", 800, 600);
    //h_mkkpipi_chic2->Add(h_mkkpipi_bg, -1.0);
    h_mkkpipi_chic2->Draw("E");
    h_mkkpipi_chic2->GetYaxis()->SetTitle("Events/ 20. (MeV/c^{2})");;
    h_mkkpipi_chic2->GetXaxis()->SetTitle("m(K*#bar{K*})");;

  //h_mkstareta_vs_mkstarbareta_chic2->Add(h_mkstareta_vs_mkstarbareta_chic1_bg, -1.0);
  //h_mkstareta_vs_mkstarbareta_chic2->Draw("colz");
  //h_mkstareta_vs_mkstarbareta_chic2->SetMinimum(0);
  //h_mkstareta_vs_mkstarbareta_chic2->SetMaximum(10);
  //h_mkstareta_vs_mkstarbareta_chic2->GetYaxis()->SetTitle("m^{2}(#eta K*) (GeV^{2}/c^{4})");;
  //h_mkstareta_vs_mkstarbareta_chic2->GetXaxis()->SetTitle("m^{2}(K* #bar{K}*) (GeV^{2}/c^{4})");;
    TLatex *latex2 = new TLatex();
    latex2->SetNDC();
    latex2->SetTextSize(0.045);
    latex2->SetTextFont(42);
    latex2->DrawLatex(0.18, 0.85, "chic2 Data Events: 524");
}
