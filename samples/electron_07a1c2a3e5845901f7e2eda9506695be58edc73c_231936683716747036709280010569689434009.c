void WebContents::WebContentsDestroyed() {
  
  
  if (guest_delegate_)
    guest_delegate_->WillDestroy();

  

  
  
  MarkDestroyed();

  Emit("destroyed");

  
  
  if (IsGuest() && inspectable_web_contents_) {
    inspectable_web_contents_->ReleaseWebContents();
    ResetManagedWebContents(false);
  }

  
  base::ThreadTaskRunnerHandle::Get()->PostTask(
      FROM_HERE, base::BindOnce(
                     [](base::WeakPtr<WebContents> wc) {
                       if (wc)
                         delete wc.get();
                     },
                     GetWeakPtr()));
}