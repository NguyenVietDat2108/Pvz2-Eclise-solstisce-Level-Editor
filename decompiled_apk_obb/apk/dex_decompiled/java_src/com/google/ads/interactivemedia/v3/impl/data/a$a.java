package com.google.ads.interactivemedia.v3.impl.data;
// SourceFile: IMASDK from classes.dex
public abstract class a$a {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static create(int, int, int, int):com.google.ads.interactivemedia.v3.impl.data.a$a {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.ads.interactivemedia.v3.impl.data.e
        // invoke: com.google.ads.interactivemedia.v3.impl.data.e.<init>(int, int, int, int):void
    }
    public static createFromLocationOnScreen(android.view.View):com.google.ads.interactivemedia.v3.impl.data.a$a {
        // registers=4, insnsUnits=25, instructions=14, tries=0
        // type-ref: int[]
        // invoke: android.view.View.getLocationOnScreen(int[]):void
        // invoke: android.view.View.getHeight():int
        // invoke: android.view.View.getWidth():int
        // invoke: com.google.ads.interactivemedia.v3.impl.data.a$a.create(int, int, int, int):com.google.ads.interactivemedia.v3.impl.data.a$a
    }
    public abstract height():int {
    }
    public abstract left():int {
    }
    public abstract top():int {
    }
    public abstract width():int {
    }
}
