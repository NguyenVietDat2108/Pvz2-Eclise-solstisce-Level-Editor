package com.ironsource.sdk.controller;
// from classes2.dex
final class f {
    long a;
    int b;
    int c;
    com.ironsource.sdk.controller.f$b d;
    private java.lang.String e;
    private java.lang.String f;
    private com.ironsource.sdk.k.b g;

    <init>(org.json.JSONObject, java.lang.String, java.lang.String, com.ironsource.sdk.k.b):void {
        // registers=7, insnsUnits=39, instructions=22, tries=0
        // const-string: "controllerSourceStrategy"
        // field-ref: com.ironsource.sdk.controller.f$b->a:com.ironsource.sdk.controller.f$b
        // field-ref: com.ironsource.sdk.controller.f->d:com.ironsource.sdk.controller.f$b
        // field-ref: com.ironsource.sdk.controller.f->b:int
        // field-ref: com.ironsource.sdk.controller.f$a->a:int
        // field-ref: com.ironsource.sdk.controller.f$a->c:int
        // field-ref: com.ironsource.sdk.controller.f$a->b:int
        // field-ref: com.ironsource.sdk.controller.f->c:int
        // field-ref: com.ironsource.sdk.controller.f->e:java.lang.String
        // field-ref: com.ironsource.sdk.controller.f->f:java.lang.String
        // field-ref: com.ironsource.sdk.controller.f->g:com.ironsource.sdk.k.b
        // invoke: java.lang.Object.<init>():void
        // invoke: org.json.JSONObject.optInt(java.lang.String, int):int
    }
    private a(com.ironsource.sdk.h.c):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.ironsource.sdk.controller.f->g:com.ironsource.sdk.k.b
        // field-ref: com.ironsource.sdk.controller.f->g:com.ironsource.sdk.k.b
        // field-ref: com.ironsource.sdk.controller.f->f:java.lang.String
        // invoke: com.ironsource.sdk.k.b.b():boolean
        // invoke: com.ironsource.sdk.k.b.a(com.ironsource.sdk.h.c, java.lang.String):void
    }
    private f():com.ironsource.sdk.h.c {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // const-string: "mobileController.html"
        // type-ref: com.ironsource.sdk.h.c
        // field-ref: com.ironsource.sdk.controller.f->e:java.lang.String
        // invoke: com.ironsource.sdk.h.c.<init>(java.lang.String, java.lang.String):void
    }
    private g():com.ironsource.sdk.h.c {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // const-string: "next_mobileController.html"
        // type-ref: com.ironsource.sdk.h.c
        // field-ref: com.ironsource.sdk.controller.f->e:java.lang.String
        // invoke: com.ironsource.sdk.h.c.<init>(java.lang.String, java.lang.String):void
    }
    private h():com.ironsource.sdk.h.c {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // const-string: "fallback_mobileController.html"
        // type-ref: com.ironsource.sdk.h.c
        // field-ref: com.ironsource.sdk.controller.f->e:java.lang.String
        // invoke: com.ironsource.sdk.h.c.<init>(java.lang.String, java.lang.String):void
    }
    private i():void {
        // registers=4, insnsUnits=36, instructions=18, tries=1
        // invoke: com.ironsource.sdk.controller.f.f():com.ironsource.sdk.h.c
        // invoke: com.ironsource.sdk.h.c.exists():boolean
        // invoke: com.ironsource.sdk.controller.f.h():com.ironsource.sdk.h.c
        // invoke: com.ironsource.sdk.h.c.exists():boolean
        // invoke: com.ironsource.sdk.h.c.delete():boolean
        // invoke: com.ironsource.sdk.h.c.getPath():java.lang.String
        // invoke: com.ironsource.sdk.h.c.getPath():java.lang.String
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.renameFile(java.lang.String, java.lang.String):boolean
    }
    a(com.ironsource.sdk.controller.f$b):void {
        // registers=7, insnsUnits=61, instructions=30, tries=0
        // const-string: "generalmessage"
        // const-string: "controllersource"
        // const-string: "timingvalue"
        // type-ref: com.ironsource.sdk.a.a
        // field-ref: com.ironsource.sdk.controller.f->b:int
        // field-ref: com.ironsource.sdk.controller.f$b->g:int
        // field-ref: com.ironsource.sdk.controller.f->a:long
        // field-ref: com.ironsource.sdk.controller.f->a:long
        // field-ref: com.ironsource.sdk.a.f->t:com.ironsource.sdk.a.f$a
        // field-ref: com.ironsource.sdk.a.a->a:java.util.HashMap
        // invoke: com.ironsource.sdk.a.a.<init>():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ironsource.sdk.a.a.a(java.lang.String, java.lang.Object):com.ironsource.sdk.a.a
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ironsource.sdk.a.a.a(java.lang.String, java.lang.Object):com.ironsource.sdk.a.a
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.ironsource.sdk.a.a.a(java.lang.String, java.lang.Object):com.ironsource.sdk.a.a
        // invoke: com.ironsource.sdk.a.d.a(com.ironsource.sdk.a.f$a, java.util.Map):void
    }
    a():boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // field-ref: com.ironsource.sdk.controller.f->d:com.ironsource.sdk.controller.f$b
        // field-ref: com.ironsource.sdk.controller.f$b->a:com.ironsource.sdk.controller.f$b
    }
    final b():boolean {
        // registers=6, insnsUnits=226, instructions=109, tries=1
        // type-ref: com.ironsource.sdk.h.c
        // type-ref: com.ironsource.sdk.h.c
        // type-ref: com.ironsource.sdk.h.c
        // type-ref: com.ironsource.sdk.h.c
        // type-ref: com.ironsource.sdk.h.c
        // type-ref: com.ironsource.sdk.h.c
        // type-ref: com.ironsource.sdk.h.c
        // field-ref: com.ironsource.sdk.controller.f$2->a:int[]
        // field-ref: com.ironsource.sdk.controller.f->c:int
        // field-ref: com.ironsource.sdk.controller.f->e:java.lang.String
        // field-ref: com.ironsource.sdk.controller.f->f:java.lang.String
        // field-ref: com.ironsource.sdk.controller.f$b->d:com.ironsource.sdk.controller.f$b
        // field-ref: com.ironsource.sdk.controller.f->d:com.ironsource.sdk.controller.f$b
        // field-ref: com.ironsource.sdk.controller.f->e:java.lang.String
        // field-ref: com.ironsource.sdk.controller.f$b->b:com.ironsource.sdk.controller.f$b
        // field-ref: com.ironsource.sdk.controller.f->d:com.ironsource.sdk.controller.f$b
        // field-ref: com.ironsource.sdk.controller.f->e:java.lang.String
        // field-ref: com.ironsource.sdk.controller.f$b->e:com.ironsource.sdk.controller.f$b
        // field-ref: com.ironsource.sdk.controller.f->d:com.ironsource.sdk.controller.f$b
        // field-ref: com.ironsource.sdk.controller.f->e:java.lang.String
        // field-ref: com.ironsource.sdk.controller.f->e:java.lang.String
        // field-ref: com.ironsource.sdk.controller.f->f:java.lang.String
        // field-ref: com.ironsource.sdk.controller.f->e:java.lang.String
        // field-ref: com.ironsource.sdk.controller.f->f:java.lang.String
        // field-ref: com.ironsource.sdk.controller.f->e:java.lang.String
        // field-ref: com.ironsource.sdk.controller.f->f:java.lang.String
        // invoke: com.ironsource.sdk.controller.f.f():com.ironsource.sdk.h.c
        // invoke: com.ironsource.sdk.controller.f.g():com.ironsource.sdk.h.c
        // invoke: com.ironsource.sdk.h.c.exists():boolean
        // invoke: com.ironsource.sdk.h.c.exists():boolean
        // invoke: com.ironsource.sdk.utils.SDKUtils.getFileName(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.h.c.<init>(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.f.a(com.ironsource.sdk.h.c):void
        // invoke: com.ironsource.sdk.h.c.exists():boolean
        // invoke: com.ironsource.sdk.h.c.exists():boolean
        // invoke: com.ironsource.sdk.controller.f.a(com.ironsource.sdk.controller.f$b):void
        // invoke: com.ironsource.sdk.h.c.getName():java.lang.String
        // invoke: com.ironsource.sdk.h.c.<init>(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.f.a(com.ironsource.sdk.h.c):void
        // invoke: com.ironsource.sdk.controller.f.i():void
        // invoke: com.ironsource.sdk.controller.f.g():com.ironsource.sdk.h.c
        // invoke: com.ironsource.sdk.h.c.getPath():java.lang.String
        // invoke: com.ironsource.sdk.controller.f.f():com.ironsource.sdk.h.c
        // invoke: com.ironsource.sdk.h.c.getPath():java.lang.String
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.renameFile(java.lang.String, java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.f.a(com.ironsource.sdk.controller.f$b):void
        // invoke: com.ironsource.sdk.controller.f.c():void
        // invoke: com.ironsource.sdk.h.c.getName():java.lang.String
        // invoke: com.ironsource.sdk.h.c.<init>(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.f.a(com.ironsource.sdk.h.c):void
        // invoke: com.ironsource.sdk.controller.f.d():boolean
        // invoke: com.ironsource.sdk.controller.f.a(com.ironsource.sdk.controller.f$b):void
        // invoke: com.ironsource.sdk.h.c.getName():java.lang.String
        // invoke: com.ironsource.sdk.h.c.<init>(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.f.a(com.ironsource.sdk.h.c):void
        // invoke: com.ironsource.sdk.utils.SDKUtils.getFileName(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.h.c.<init>(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.f.a(com.ironsource.sdk.h.c):void
        // invoke: com.ironsource.sdk.controller.f.i():void
        // invoke: com.ironsource.sdk.utils.SDKUtils.getFileName(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.h.c.<init>(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.f.a(com.ironsource.sdk.h.c):void
        // invoke: com.ironsource.sdk.controller.f.f():com.ironsource.sdk.h.c
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.deleteFile(com.ironsource.sdk.h.c):boolean
        // invoke: com.ironsource.sdk.utils.SDKUtils.getFileName(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.h.c.<init>(java.lang.String, java.lang.String):void
    }
    c():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.ironsource.sdk.controller.f.h():com.ironsource.sdk.h.c
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.deleteFile(com.ironsource.sdk.h.c):boolean
    }
    d():boolean {
        // registers=4, insnsUnits=33, instructions=18, tries=1
        // invoke: com.ironsource.sdk.controller.f.h():com.ironsource.sdk.h.c
        // invoke: com.ironsource.sdk.h.c.exists():boolean
        // invoke: com.ironsource.sdk.controller.f.h():com.ironsource.sdk.h.c
        // invoke: com.ironsource.sdk.h.c.getPath():java.lang.String
        // invoke: com.ironsource.sdk.controller.f.f():com.ironsource.sdk.h.c
        // invoke: com.ironsource.sdk.h.c.getPath():java.lang.String
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.renameFile(java.lang.String, java.lang.String):boolean
    }
    final e():org.json.JSONObject {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.ironsource.sdk.controller.f$1
        // invoke: com.ironsource.sdk.controller.f$1.<init>(com.ironsource.sdk.controller.f):void
    }
}
