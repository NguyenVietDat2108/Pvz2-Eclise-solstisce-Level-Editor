package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class am implements com.google.obf.al, com.google.obf.dh$a, com.google.obf.u, com.google.obf.u$a {
    private static final java.util.List a;
    private long A;
    private long B;
    private com.google.obf.dh C;
    private com.google.obf.am$b D;
    private java.io.IOException E;
    private int F;
    private long G;
    private boolean H;
    private int I;
    private int J;
    private final com.google.obf.am$c b;
    private final com.google.obf.cx c;
    private final int d;
    private final android.util.SparseArray e;
    private final int f;
    private final android.net.Uri g;
    private final com.google.obf.da h;
    private final android.os.Handler i;
    private final com.google.obf.am$a j;
    private final int k;
    private boolean l;
    private com.google.obf.aq m;
    private com.google.obf.ab n;
    private boolean o;
    private int p;
    private com.google.obf.q[] q;
    private long r;
    private boolean[] s;
    private boolean[] t;
    private boolean[] u;
    private int v;
    private long w;
    private long x;
    private long y;
    private boolean z;

    static <clinit>():void {
        // registers=3, insnsUnits=193, instructions=91, tries=11
        // const-string: "com.google.obf.cu"
        // const-string: "com.google.obf.bg"
        // const-string: "com.google.obf.bh"
        // const-string: "com.google.obf.az"
        // const-string: "com.google.obf.by"
        // const-string: "com.google.obf.cl"
        // const-string: "com.google.obf.at"
        // const-string: "com.google.obf.bp"
        // const-string: "com.google.obf.ci"
        // const-string: "com.google.obf.cm"
        // const-string: "com.google.ads.interactivemedia.v3.exoplayer.ext.flac.FlacExtractor"
        // type-ref: java.util.ArrayList
        // type-ref: com.google.obf.aj
        // type-ref: com.google.obf.aj
        // type-ref: com.google.obf.aj
        // type-ref: com.google.obf.aj
        // type-ref: com.google.obf.aj
        // type-ref: com.google.obf.aj
        // type-ref: com.google.obf.aj
        // type-ref: com.google.obf.aj
        // type-ref: com.google.obf.aj
        // type-ref: com.google.obf.aj
        // type-ref: com.google.obf.aj
        // field-ref: com.google.obf.am->a:java.util.List
        // field-ref: com.google.obf.am->a:java.util.List
        // field-ref: com.google.obf.am->a:java.util.List
        // field-ref: com.google.obf.am->a:java.util.List
        // field-ref: com.google.obf.am->a:java.util.List
        // field-ref: com.google.obf.am->a:java.util.List
        // field-ref: com.google.obf.am->a:java.util.List
        // field-ref: com.google.obf.am->a:java.util.List
        // field-ref: com.google.obf.am->a:java.util.List
        // field-ref: com.google.obf.am->a:java.util.List
        // field-ref: com.google.obf.am->a:java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.asSubclass(java.lang.Class):java.lang.Class
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.asSubclass(java.lang.Class):java.lang.Class
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.asSubclass(java.lang.Class):java.lang.Class
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.asSubclass(java.lang.Class):java.lang.Class
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.asSubclass(java.lang.Class):java.lang.Class
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.asSubclass(java.lang.Class):java.lang.Class
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.asSubclass(java.lang.Class):java.lang.Class
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.asSubclass(java.lang.Class):java.lang.Class
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.asSubclass(java.lang.Class):java.lang.Class
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.asSubclass(java.lang.Class):java.lang.Class
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.asSubclass(java.lang.Class):java.lang.Class
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public <init>(android.net.Uri, com.google.obf.da, com.google.obf.cx, int, int, android.os.Handler, com.google.obf.am$a, int, com.google.obf.aj[]):void {
        // registers=11, insnsUnits=89, instructions=46, tries=1
        // const-string: "Unexpected error creating default extractor"
        // type-ref: com.google.obf.aj[]
        // type-ref: java.lang.Class
        // type-ref: com.google.obf.aj
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // type-ref: com.google.obf.am$c
        // type-ref: android.util.SparseArray
        // field-ref: com.google.obf.am->g:android.net.Uri
        // field-ref: com.google.obf.am->h:com.google.obf.da
        // field-ref: com.google.obf.am->j:com.google.obf.am$a
        // field-ref: com.google.obf.am->i:android.os.Handler
        // field-ref: com.google.obf.am->k:int
        // field-ref: com.google.obf.am->c:com.google.obf.cx
        // field-ref: com.google.obf.am->d:int
        // field-ref: com.google.obf.am->f:int
        // field-ref: com.google.obf.am->a:java.util.List
        // field-ref: com.google.obf.am->a:java.util.List
        // field-ref: com.google.obf.am->b:com.google.obf.am$c
        // field-ref: com.google.obf.am->e:android.util.SparseArray
        // field-ref: com.google.obf.am->y:long
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Class.newInstance():java.lang.Object
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.obf.am$c.<init>(com.google.obf.aj[], com.google.obf.al):void
        // invoke: android.util.SparseArray.<init>():void
    }
    public <init>(android.net.Uri, com.google.obf.da, com.google.obf.cx, int, android.os.Handler, com.google.obf.am$a, int, com.google.obf.aj[]):void {
        // registers=19, insnsUnits=17, instructions=12, tries=0
        // invoke: com.google.obf.am.<init>(android.net.Uri, com.google.obf.da, com.google.obf.cx, int, int, android.os.Handler, com.google.obf.am$a, int, com.google.obf.aj[]):void
    }
    static a(com.google.obf.am):com.google.obf.am$c {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.am->b:com.google.obf.am$c
    }
    private a(java.io.IOException):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.google.obf.am$2
        // field-ref: com.google.obf.am->i:android.os.Handler
        // field-ref: com.google.obf.am->j:com.google.obf.am$a
        // invoke: com.google.obf.am$2.<init>(com.google.obf.am, java.io.IOException):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    static b(com.google.obf.am):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.am->k:int
    }
    static c(com.google.obf.am):com.google.obf.am$a {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.am->j:com.google.obf.am$a
    }
    private c(long):void {
        // registers=3, insnsUnits=26, instructions=13, tries=0
        // field-ref: com.google.obf.am->y:long
        // field-ref: com.google.obf.am->H:boolean
        // field-ref: com.google.obf.am->C:com.google.obf.dh
        // field-ref: com.google.obf.am->C:com.google.obf.dh
        // invoke: com.google.obf.dh.a():boolean
        // invoke: com.google.obf.dh.b():void
        // invoke: com.google.obf.am.j():void
        // invoke: com.google.obf.am.g():void
    }
    static d(com.google.obf.am):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.am->I:int
        // field-ref: com.google.obf.am->I:int
    }
    private d(long):com.google.obf.am$b {
        // registers=12, insnsUnits=23, instructions=12, tries=0
        // type-ref: com.google.obf.am$b
        // field-ref: com.google.obf.am->g:android.net.Uri
        // field-ref: com.google.obf.am->h:com.google.obf.da
        // field-ref: com.google.obf.am->b:com.google.obf.am$c
        // field-ref: com.google.obf.am->c:com.google.obf.cx
        // field-ref: com.google.obf.am->d:int
        // field-ref: com.google.obf.am->m:com.google.obf.aq
        // invoke: com.google.obf.aq.b(long):long
        // invoke: com.google.obf.am$b.<init>(android.net.Uri, com.google.obf.da, com.google.obf.am$c, com.google.obf.cx, int, long):void
    }
    private e(long):void {
        // registers=6, insnsUnits=25, instructions=14, tries=0
        // type-ref: com.google.obf.am$d
        // field-ref: com.google.obf.am->u:boolean[]
        // field-ref: com.google.obf.am->e:android.util.SparseArray
        // invoke: android.util.SparseArray.valueAt(int):java.lang.Object
        // invoke: com.google.obf.am$d.a(long):void
    }
    private f(long):long {
        // registers=5, insnsUnits=14, instructions=8, tries=0
        // invoke: java.lang.Math.min(long, long):long
    }
    private g():void {
        // registers=10, insnsUnits=218, instructions=114, tries=0
        // type-ref: com.google.obf.am$d
        // type-ref: com.google.obf.am$d
        // field-ref: com.google.obf.am->H:boolean
        // field-ref: com.google.obf.am->C:com.google.obf.dh
        // field-ref: com.google.obf.am->E:java.io.IOException
        // field-ref: com.google.obf.am->D:com.google.obf.am$b
        // field-ref: com.google.obf.am->G:long
        // field-ref: com.google.obf.am->F:int
        // field-ref: com.google.obf.am->E:java.io.IOException
        // field-ref: com.google.obf.am->o:boolean
        // field-ref: com.google.obf.am->e:android.util.SparseArray
        // field-ref: com.google.obf.am->e:android.util.SparseArray
        // field-ref: com.google.obf.am->D:com.google.obf.am$b
        // field-ref: com.google.obf.am->m:com.google.obf.aq
        // field-ref: com.google.obf.am->r:long
        // field-ref: com.google.obf.am->e:android.util.SparseArray
        // field-ref: com.google.obf.am->e:android.util.SparseArray
        // field-ref: com.google.obf.am->D:com.google.obf.am$b
        // field-ref: com.google.obf.am->w:long
        // field-ref: com.google.obf.am->A:long
        // field-ref: com.google.obf.am->z:boolean
        // field-ref: com.google.obf.am->I:int
        // field-ref: com.google.obf.am->J:int
        // field-ref: com.google.obf.am->C:com.google.obf.dh
        // field-ref: com.google.obf.am->D:com.google.obf.am$b
        // field-ref: com.google.obf.am->B:long
        // field-ref: com.google.obf.am->z:boolean
        // field-ref: com.google.obf.am->o:boolean
        // field-ref: com.google.obf.am->D:com.google.obf.am$b
        // field-ref: com.google.obf.am->r:long
        // field-ref: com.google.obf.am->y:long
        // field-ref: com.google.obf.am->H:boolean
        // field-ref: com.google.obf.am->y:long
        // field-ref: com.google.obf.am->y:long
        // field-ref: com.google.obf.am->D:com.google.obf.am$b
        // field-ref: com.google.obf.am->y:long
        // field-ref: com.google.obf.am->I:int
        // field-ref: com.google.obf.am->J:int
        // field-ref: com.google.obf.am->C:com.google.obf.dh
        // field-ref: com.google.obf.am->D:com.google.obf.am$b
        // invoke: com.google.obf.dh.a():boolean
        // invoke: com.google.obf.am.l():boolean
        // invoke: com.google.obf.dl.b(boolean):void
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.google.obf.am.f(long):long
        // invoke: android.util.SparseArray.size():int
        // invoke: android.util.SparseArray.valueAt(int):java.lang.Object
        // invoke: com.google.obf.am$d.a():void
        // invoke: com.google.obf.am.h():com.google.obf.am$b
        // invoke: com.google.obf.aq.a():boolean
        // invoke: android.util.SparseArray.size():int
        // invoke: android.util.SparseArray.valueAt(int):java.lang.Object
        // invoke: com.google.obf.am$d.a():void
        // invoke: com.google.obf.am.h():com.google.obf.am$b
        // invoke: com.google.obf.dh.a(com.google.obf.dh$c, com.google.obf.dh$a):void
        // invoke: com.google.obf.am.h():com.google.obf.am$b
        // invoke: com.google.obf.am.k():boolean
        // invoke: com.google.obf.dl.b(boolean):void
        // invoke: com.google.obf.am.d(long):com.google.obf.am$b
        // invoke: com.google.obf.dh.a(com.google.obf.dh$c, com.google.obf.dh$a):void
    }
    private h():com.google.obf.am$b {
        // registers=10, insnsUnits=19, instructions=10, tries=0
        // type-ref: com.google.obf.am$b
        // field-ref: com.google.obf.am->g:android.net.Uri
        // field-ref: com.google.obf.am->h:com.google.obf.da
        // field-ref: com.google.obf.am->b:com.google.obf.am$c
        // field-ref: com.google.obf.am->c:com.google.obf.cx
        // field-ref: com.google.obf.am->d:int
        // invoke: com.google.obf.am$b.<init>(android.net.Uri, com.google.obf.da, com.google.obf.am$c, com.google.obf.cx, int, long):void
    }
    private i():boolean {
        // registers=4, insnsUnits=30, instructions=18, tries=0
        // type-ref: com.google.obf.am$d
        // field-ref: com.google.obf.am->e:android.util.SparseArray
        // field-ref: com.google.obf.am->e:android.util.SparseArray
        // invoke: android.util.SparseArray.size():int
        // invoke: android.util.SparseArray.valueAt(int):java.lang.Object
        // invoke: com.google.obf.am$d.b():boolean
    }
    private j():void {
        // registers=4, insnsUnits=32, instructions=18, tries=0
        // type-ref: com.google.obf.am$d
        // field-ref: com.google.obf.am->e:android.util.SparseArray
        // field-ref: com.google.obf.am->e:android.util.SparseArray
        // field-ref: com.google.obf.am->D:com.google.obf.am$b
        // field-ref: com.google.obf.am->E:java.io.IOException
        // field-ref: com.google.obf.am->F:int
        // invoke: android.util.SparseArray.size():int
        // invoke: android.util.SparseArray.valueAt(int):java.lang.Object
        // invoke: com.google.obf.am$d.a():void
    }
    private k():boolean {
        // registers=6, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.google.obf.am->y:long
    }
    private l():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // type-ref: com.google.obf.am$e
        // field-ref: com.google.obf.am->E:java.io.IOException
    }
    public a(int, long, com.google.obf.r, com.google.obf.t):int {
        // registers=8, insnsUnits=104, instructions=61, tries=0
        // type-ref: com.google.obf.am$d
        // field-ref: com.google.obf.am->w:long
        // field-ref: com.google.obf.am->t:boolean[]
        // field-ref: com.google.obf.am->e:android.util.SparseArray
        // field-ref: com.google.obf.am->s:boolean[]
        // field-ref: com.google.obf.r->a:com.google.obf.q
        // field-ref: com.google.obf.am->n:com.google.obf.ab
        // field-ref: com.google.obf.r->b:com.google.obf.ab
        // field-ref: com.google.obf.am->s:boolean[]
        // field-ref: com.google.obf.t->e:long
        // field-ref: com.google.obf.am->x:long
        // field-ref: com.google.obf.t->d:int
        // field-ref: com.google.obf.t->d:int
        // field-ref: com.google.obf.am->z:boolean
        // field-ref: com.google.obf.am->A:long
        // field-ref: com.google.obf.t->e:long
        // field-ref: com.google.obf.am->B:long
        // field-ref: com.google.obf.am->z:boolean
        // field-ref: com.google.obf.t->e:long
        // field-ref: com.google.obf.am->B:long
        // field-ref: com.google.obf.t->e:long
        // field-ref: com.google.obf.am->H:boolean
        // invoke: com.google.obf.am.k():boolean
        // invoke: android.util.SparseArray.valueAt(int):java.lang.Object
        // invoke: com.google.obf.am$d.c():com.google.obf.q
        // invoke: com.google.obf.am$d.a(com.google.obf.t):boolean
    }
    public a(int):com.google.obf.q {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.obf.am->o:boolean
        // field-ref: com.google.obf.am->q:com.google.obf.q[]
        // invoke: com.google.obf.dl.b(boolean):void
    }
    public a():com.google.obf.u$a {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.am->v:int
        // field-ref: com.google.obf.am->v:int
    }
    public a(int, long):void {
        // registers=8, insnsUnits=52, instructions=27, tries=0
        // field-ref: com.google.obf.am->o:boolean
        // field-ref: com.google.obf.am->u:boolean[]
        // field-ref: com.google.obf.am->p:int
        // field-ref: com.google.obf.am->p:int
        // field-ref: com.google.obf.am->u:boolean[]
        // field-ref: com.google.obf.am->s:boolean[]
        // field-ref: com.google.obf.am->t:boolean[]
        // field-ref: com.google.obf.am->m:com.google.obf.aq
        // field-ref: com.google.obf.am->w:long
        // field-ref: com.google.obf.am->x:long
        // invoke: com.google.obf.dl.b(boolean):void
        // invoke: com.google.obf.dl.b(boolean):void
        // invoke: com.google.obf.aq.a():boolean
        // invoke: com.google.obf.am.c(long):void
    }
    public a(com.google.obf.ab):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.am->n:com.google.obf.ab
    }
    public a(com.google.obf.aq):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.am->m:com.google.obf.aq
    }
    public a(com.google.obf.dh$c):void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.obf.am->H:boolean
    }
    public a(com.google.obf.dh$c, java.io.IOException):void {
        // registers=5, insnsUnits=28, instructions=15, tries=0
        // field-ref: com.google.obf.am->E:java.io.IOException
        // field-ref: com.google.obf.am->I:int
        // field-ref: com.google.obf.am->J:int
        // field-ref: com.google.obf.am->F:int
        // field-ref: com.google.obf.am->F:int
        // field-ref: com.google.obf.am->G:long
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.google.obf.am.a(java.io.IOException):void
        // invoke: com.google.obf.am.g():void
    }
    public a(long):boolean {
        // registers=12, insnsUnits=106, instructions=55, tries=0
        // const-string: "Loader:ExtractorSampleSource"
        // type-ref: com.google.obf.dh
        // type-ref: boolean[]
        // type-ref: boolean[]
        // type-ref: boolean[]
        // type-ref: com.google.obf.q[]
        // type-ref: com.google.obf.am$d
        // field-ref: com.google.obf.am->o:boolean
        // field-ref: com.google.obf.am->C:com.google.obf.dh
        // field-ref: com.google.obf.am->C:com.google.obf.dh
        // field-ref: com.google.obf.am->m:com.google.obf.aq
        // field-ref: com.google.obf.am->l:boolean
        // field-ref: com.google.obf.am->e:android.util.SparseArray
        // field-ref: com.google.obf.am->u:boolean[]
        // field-ref: com.google.obf.am->t:boolean[]
        // field-ref: com.google.obf.am->s:boolean[]
        // field-ref: com.google.obf.am->q:com.google.obf.q[]
        // field-ref: com.google.obf.am->r:long
        // field-ref: com.google.obf.am->e:android.util.SparseArray
        // field-ref: com.google.obf.am->q:com.google.obf.q[]
        // field-ref: com.google.obf.q->e:long
        // field-ref: com.google.obf.q->e:long
        // field-ref: com.google.obf.am->r:long
        // field-ref: com.google.obf.q->e:long
        // field-ref: com.google.obf.am->r:long
        // field-ref: com.google.obf.am->o:boolean
        // invoke: com.google.obf.dh.<init>(java.lang.String):void
        // invoke: com.google.obf.am.g():void
        // invoke: com.google.obf.am.i():boolean
        // invoke: android.util.SparseArray.size():int
        // invoke: android.util.SparseArray.valueAt(int):java.lang.Object
        // invoke: com.google.obf.am$d.c():com.google.obf.q
    }
    public b(int):long {
        // registers=4, insnsUnits=15, instructions=9, tries=0
        // field-ref: com.google.obf.am->t:boolean[]
        // field-ref: com.google.obf.am->x:long
    }
    public b():void {
        // registers=3, insnsUnits=43, instructions=26, tries=0
        // field-ref: com.google.obf.am->E:java.io.IOException
        // field-ref: com.google.obf.am->f:int
        // field-ref: com.google.obf.am->m:com.google.obf.aq
        // field-ref: com.google.obf.am->m:com.google.obf.aq
        // field-ref: com.google.obf.am->F:int
        // field-ref: com.google.obf.am->E:java.io.IOException
        // field-ref: com.google.obf.am->E:java.io.IOException
        // invoke: com.google.obf.am.l():boolean
        // invoke: com.google.obf.aq.a():boolean
    }
    public b(long):void {
        // registers=8, insnsUnits=95, instructions=53, tries=0
        // type-ref: com.google.obf.am$d
        // field-ref: com.google.obf.am->o:boolean
        // field-ref: com.google.obf.am->p:int
        // field-ref: com.google.obf.am->m:com.google.obf.aq
        // field-ref: com.google.obf.am->y:long
        // field-ref: com.google.obf.am->w:long
        // field-ref: com.google.obf.am->w:long
        // field-ref: com.google.obf.am->x:long
        // field-ref: com.google.obf.am->e:android.util.SparseArray
        // field-ref: com.google.obf.am->e:android.util.SparseArray
        // field-ref: com.google.obf.am->t:boolean[]
        // invoke: com.google.obf.dl.b(boolean):void
        // invoke: com.google.obf.dl.b(boolean):void
        // invoke: com.google.obf.aq.a():boolean
        // invoke: com.google.obf.am.k():boolean
        // invoke: com.google.obf.am.k():boolean
        // invoke: android.util.SparseArray.size():int
        // invoke: android.util.SparseArray.valueAt(int):java.lang.Object
        // invoke: com.google.obf.am$d.b(long):boolean
        // invoke: com.google.obf.am.c(long):void
    }
    public b(com.google.obf.dh$c):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.google.obf.am->p:int
        // field-ref: com.google.obf.am->y:long
        // field-ref: com.google.obf.am->c:com.google.obf.cx
        // invoke: com.google.obf.am.c(long):void
        // invoke: com.google.obf.am.j():void
        // invoke: com.google.obf.cx.a(int):void
    }
    public b(int, long):boolean {
        // registers=5, insnsUnits=48, instructions=25, tries=0
        // type-ref: com.google.obf.am$d
        // field-ref: com.google.obf.am->o:boolean
        // field-ref: com.google.obf.am->u:boolean[]
        // field-ref: com.google.obf.am->w:long
        // field-ref: com.google.obf.am->H:boolean
        // field-ref: com.google.obf.am->e:android.util.SparseArray
        // invoke: com.google.obf.dl.b(boolean):void
        // invoke: com.google.obf.dl.b(boolean):void
        // invoke: com.google.obf.am.e(long):void
        // invoke: com.google.obf.am.g():void
        // invoke: com.google.obf.am.k():boolean
        // invoke: android.util.SparseArray.valueAt(int):java.lang.Object
        // invoke: com.google.obf.am$d.e():boolean
    }
    public c():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.am->e:android.util.SparseArray
        // invoke: android.util.SparseArray.size():int
    }
    public c(int):void {
        // registers=5, insnsUnits=52, instructions=25, tries=0
        // field-ref: com.google.obf.am->o:boolean
        // field-ref: com.google.obf.am->u:boolean[]
        // field-ref: com.google.obf.am->p:int
        // field-ref: com.google.obf.am->p:int
        // field-ref: com.google.obf.am->u:boolean[]
        // field-ref: com.google.obf.am->w:long
        // field-ref: com.google.obf.am->C:com.google.obf.dh
        // field-ref: com.google.obf.am->C:com.google.obf.dh
        // field-ref: com.google.obf.am->c:com.google.obf.cx
        // invoke: com.google.obf.dl.b(boolean):void
        // invoke: com.google.obf.dl.b(boolean):void
        // invoke: com.google.obf.dh.a():boolean
        // invoke: com.google.obf.dh.b():void
        // invoke: com.google.obf.am.j():void
        // invoke: com.google.obf.cx.a(int):void
    }
    public d():long {
        // registers=8, insnsUnits=54, instructions=30, tries=0
        // type-ref: com.google.obf.am$d
        // field-ref: com.google.obf.am->H:boolean
        // field-ref: com.google.obf.am->y:long
        // field-ref: com.google.obf.am->e:android.util.SparseArray
        // field-ref: com.google.obf.am->e:android.util.SparseArray
        // field-ref: com.google.obf.am->w:long
        // invoke: com.google.obf.am.k():boolean
        // invoke: android.util.SparseArray.size():int
        // invoke: android.util.SparseArray.valueAt(int):java.lang.Object
        // invoke: com.google.obf.am$d.d():long
        // invoke: java.lang.Math.max(long, long):long
    }
    public d(int):com.google.obf.ar {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // type-ref: com.google.obf.am$d
        // type-ref: com.google.obf.am$d
        // field-ref: com.google.obf.am->e:android.util.SparseArray
        // field-ref: com.google.obf.am->c:com.google.obf.cx
        // field-ref: com.google.obf.am->e:android.util.SparseArray
        // invoke: android.util.SparseArray.get(int):java.lang.Object
        // invoke: com.google.obf.am$d.<init>(com.google.obf.am, com.google.obf.cx):void
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
    }
    public e():void {
        // registers=3, insnsUnits=34, instructions=19, tries=0
        // type-ref: com.google.obf.am$1
        // field-ref: com.google.obf.am->v:int
        // field-ref: com.google.obf.am->v:int
        // field-ref: com.google.obf.am->v:int
        // field-ref: com.google.obf.am->C:com.google.obf.dh
        // field-ref: com.google.obf.am->C:com.google.obf.dh
        // invoke: com.google.obf.dl.b(boolean):void
        // invoke: com.google.obf.am$1.<init>(com.google.obf.am):void
        // invoke: com.google.obf.dh.a(java.lang.Runnable):void
    }
    public f():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.obf.am->l:boolean
    }
}
