package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
abstract class zzfne implements java.util.Map$Entry {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=38, instructions=21, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.Map$Entry
        // invoke: com.google.android.gms.internal.ads.zzfne.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzflt.zza(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzfne.getValue():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzflt.zza(java.lang.Object, java.lang.Object):boolean
    }
    public abstract getKey():java.lang.Object {
    }
    public abstract getValue():java.lang.Object {
    }
    public final hashCode():int {
        // registers=4, insnsUnits=26, instructions=16, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfne.getKey():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzfne.getValue():java.lang.Object
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Object.hashCode():int
    }
    public setValue(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public final toString():java.lang.String {
        // registers=6, insnsUnits=56, instructions=27, tries=0
        // const-string: "="
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.android.gms.internal.ads.zzfne.getKey():java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfne.getValue():java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
