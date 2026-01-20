static inline void skb_set_owner_w(struct sk_buff *skb, struct sock *sk)
{
	skb_orphan(skb);
	skb->sk = sk;
	skb->destructor = sock_wfree;
	
	atomic_add(skb->truesize, &sk->sk_wmem_alloc);
}