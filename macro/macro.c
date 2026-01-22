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
#define a9(A,B,C,D,E,F,G,H,I,x) x
#define d(b,x) a##x(b)
#define z(x) d(data,x)
#define y ()
#define h(...) __VA_ARGS__
#define g(...) h(h(h(h(h(__VA_ARGS__)))))
#define f(...) g(g(g(g(g(__VA_ARGS__)))))
#define e(...) f(f(f(f(__VA_ARGS__))))
#define i(...) __VA_OPT__(e(j(__VA_ARGS__)))
#define j(x,...) z(x) __VA_OPT__(k y (__VA_ARGS__))
#define k() j
c(seq,i)