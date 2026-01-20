void CModule::OnChanPermission3(const CNick* pOpNick, const CNick& Nick,
                                CChan& Channel, char cMode,
                                bool bAdded, bool bNoChange) {
    OnChanPermission2(pOpNick, Nick, Channel, cMode, bAdded, bNoChange);
}