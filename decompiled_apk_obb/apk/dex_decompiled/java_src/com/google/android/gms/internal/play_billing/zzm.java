package com.google.android.gms.internal.play_billing;
// SourceFile: com.android.billingclient:billing@@4.0.0 from classes.dex
public abstract class zzm extends java.util.AbstractCollection implements java.io.Serializable {
    private static final java.lang.Object[] zza;

    static <clinit>():void {
        // registers=1, insnsUnits=6, instructions=4, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.internal.play_billing.zzm->zza:java.lang.Object[]
    }
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.util.AbstractCollection.<init>():void
    }
    public final add(java.lang.Object):boolean {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public final addAll(java.util.Collection):boolean {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public final clear():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.play_billing.zzm.zzd():com.google.android.gms.internal.play_billing.zzr
    }
    public final remove(java.lang.Object):boolean {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public final removeAll(java.util.Collection):boolean {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public final retainAll(java.util.Collection):boolean {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public final toArray():java.lang.Object[] {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.play_billing.zzm->zza:java.lang.Object[]
        // invoke: com.google.android.gms.internal.play_billing.zzm.toArray(java.lang.Object[]):java.lang.Object[]
    }
    public final toArray(java.lang.Object[]):java.lang.Object[] {
        // registers=5, insnsUnits=58, instructions=31, tries=0
        // type-ref: java.lang.Object[]
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.play_billing.zzm.size():int
        // invoke: com.google.android.gms.internal.play_billing.zzm.zze():java.lang.Object[]
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getComponentType():java.lang.Class
        // invoke: java.lang.reflect.Array.newInstance(java.lang.Class, int):java.lang.Object
        // invoke: com.google.android.gms.internal.play_billing.zzm.zzc():int
        // invoke: com.google.android.gms.internal.play_billing.zzm.zzb():int
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.Arrays.copyOfRange(java.lang.Object[], int, int, java.lang.Class):java.lang.Object[]
        // invoke: com.google.android.gms.internal.play_billing.zzm.zza(java.lang.Object[], int):int
    }
    zza(java.lang.Object[], int):int {
        // registers=3, insnsUnits=2, instructions=2, tries=0
    }
    zzb():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    zzc():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public abstract zzd():com.google.android.gms.internal.play_billing.zzr {
    }
    zze():java.lang.Object[] {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
}
