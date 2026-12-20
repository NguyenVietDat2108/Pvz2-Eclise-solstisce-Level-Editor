package com.google.android.gms.auth.api.signin.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public class HashAccumulator {
    static int zaa;
    private int zab;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.internal.HashAccumulator->zab:int
        // invoke: java.lang.Object.<init>():void
    }
    public addObject(java.lang.Object):com.google.android.gms.auth.api.signin.internal.HashAccumulator {
        // registers=4, insnsUnits=18, instructions=11, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.internal.HashAccumulator->zaa:int
        // field-ref: com.google.android.gms.auth.api.signin.internal.HashAccumulator->zab:int
        // field-ref: com.google.android.gms.auth.api.signin.internal.HashAccumulator->zab:int
        // invoke: java.lang.Object.hashCode():int
    }
    public hash():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.internal.HashAccumulator->zab:int
    }
    public final zaa(boolean):com.google.android.gms.auth.api.signin.internal.HashAccumulator {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.internal.HashAccumulator->zaa:int
        // field-ref: com.google.android.gms.auth.api.signin.internal.HashAccumulator->zab:int
        // field-ref: com.google.android.gms.auth.api.signin.internal.HashAccumulator->zab:int
    }
}
