#define data 46,62,29,17,87,22,8,98,45
#define seq 3,0,0,8,6,0,5,6,8,3,4,1,2,4,0,0,0,5,2,1,3,8,1,1,2,7,3,7,4,8,1,8,7,0,3,8,3,2,4,2,7,6,8,0,2,3,3,2,8,5,1,4,4,2,4,5,5

#define c(a,b) b(a)
#define a0(x,...) x
#define a1(A,x,...) x
#define a2(A,B,x,...) x
#define a3(A,B,C,x,...) x
#define a4(A,B,C,D,x,...) x
#define a5(A,B,C,D,E,x,...) x
#define a6(A,B,C,D,E,F,x,...) x
#define a7(A,B,C,D,E,F,G,x,...) x
#define a8(A,B,C,D,E,F,G,H,x,...) x
#define a9(A,B,C,D,E,F,G,H,I,x,...) x
#define g(b,x) a##x(b)
#define z(x) g(data,x)
#define i50(x,...) z(x)
#define i49(x,...) z(x) i50(__VA_ARGS__)
#define i48(x,...) z(x) i49(__VA_ARGS__)
#define i47(x,...) z(x) i48(__VA_ARGS__)
#define i46(x,...) z(x) i47(__VA_ARGS__)
#define i45(x,...) z(x) i46(__VA_ARGS__)
#define i44(x,...) z(x) i45(__VA_ARGS__)
#define i43(x,...) z(x) i44(__VA_ARGS__)
#define i42(x,...) z(x) i43(__VA_ARGS__)
#define i41(x,...) z(x) i42(__VA_ARGS__)
#define i40(x,...) z(x) i41(__VA_ARGS__)
#define i39(x,...) z(x) i40(__VA_ARGS__)
#define i38(x,...) z(x) i39(__VA_ARGS__)
#define i37(x,...) z(x) i38(__VA_ARGS__)
#define i36(x,...) z(x) i37(__VA_ARGS__)
#define i35(x,...) z(x) i36(__VA_ARGS__)
#define i34(x,...) z(x) i35(__VA_ARGS__)
#define i33(x,...) z(x) i34(__VA_ARGS__)
#define i32(x,...) z(x) i33(__VA_ARGS__)
#define i31(x,...) z(x) i32(__VA_ARGS__)
#define i30(x,...) z(x) i31(__VA_ARGS__)
#define i29(x,...) z(x) i30(__VA_ARGS__)
#define i28(x,...) z(x) i29(__VA_ARGS__)
#define i27(x,...) z(x) i28(__VA_ARGS__)
#define i26(x,...) z(x) i27(__VA_ARGS__)
#define i25(x,...) z(x) i26(__VA_ARGS__)
#define i24(x,...) z(x) i25(__VA_ARGS__)
#define i23(x,...) z(x) i24(__VA_ARGS__)
#define i22(x,...) z(x) i23(__VA_ARGS__)
#define i21(x,...) z(x) i22(__VA_ARGS__)
#define i20(x,...) z(x) i21(__VA_ARGS__)
#define i19(x,...) z(x) i20(__VA_ARGS__)
#define i18(x,...) z(x) i19(__VA_ARGS__)
#define i17(x,...) z(x) i18(__VA_ARGS__)
#define i16(x,...) z(x) i17(__VA_ARGS__)
#define i15(x,...) z(x) i16(__VA_ARGS__)
#define i14(x,...) z(x) i15(__VA_ARGS__)
#define i13(x,...) z(x) i14(__VA_ARGS__)
#define i12(x,...) z(x) i13(__VA_ARGS__)
#define i11(x,...) z(x) i12(__VA_ARGS__)
#define i10(x,...) z(x) i11(__VA_ARGS__)
#define i9(x,...) z(x) i10(__VA_ARGS__)
#define i8(x,...) z(x) i9(__VA_ARGS__)
#define i7(x,...) z(x) i8(__VA_ARGS__)
#define i6(x,...) z(x) i7(__VA_ARGS__)
#define i5(x,...) z(x) i6(__VA_ARGS__)
#define i4(x,...) z(x) i5(__VA_ARGS__)
#define i3(x,...) z(x) i4(__VA_ARGS__)
#define i2(x,...) z(x) i3(__VA_ARGS__)
#define i1(x,...) z(x) i2(__VA_ARGS__)
#define i0(x,...) z(x) i1(__VA_ARGS__)
#define f(A,B,C,D,E,F,G,H,I,J,K,L,M,N,O,P,Q,R,S,T,U,V,W,X,Y,Z,a,b,c,d,e,f,g,h,i,j,k,l,m,n,o,p,q,r,s,t,u,v,w,...) z(A) z(B) z(C) z(D) z(E) z(F) z(G) z(H) z(I) z(J) z(K) z(L) z(M) z(N) z(O) z(P) z(Q) z(R) z(S) z(T) z(U) z(V) z(W) z(X) z(Y) z(Z) z(a) z(b) z(c) z(d) z(e) z(f) z(g) z(h) z(i) z(j) z(k) z(l) z(m) z(n) z(o) z(p) z(q) z(r) z(s) z(t) z(u) z(v) z(w) i0(__VA_ARGS__)
c(seq,f)