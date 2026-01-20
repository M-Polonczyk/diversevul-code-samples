bool CZNC::AddListener(CListener* pListener) {
    if (!pListener->GetRealListener()) {
        
        delete pListener;
        return false;
    }

    
    

    m_vpListeners.push_back(pListener);
    return true;
}