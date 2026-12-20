package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public class LifecycleActivity {
    private final java.lang.Object zza;

    public <init>(android.app.Activity):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "Activity must not be null"
        // field-ref: com.google.android.gms.common.api.internal.LifecycleActivity->zza:java.lang.Object
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public <init>(android.content.ContextWrapper):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public asActivity():android.app.Activity {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // type-ref: android.app.Activity
        // field-ref: com.google.android.gms.common.api.internal.LifecycleActivity->zza:java.lang.Object
    }
    public asFragmentActivity():androidx.fragment.app.FragmentActivity {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // type-ref: androidx.fragment.app.FragmentActivity
        // field-ref: com.google.android.gms.common.api.internal.LifecycleActivity->zza:java.lang.Object
    }
    public asObject():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.LifecycleActivity->zza:java.lang.Object
    }
    public isChimera():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public isSupport():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // type-ref: androidx.fragment.app.FragmentActivity
        // field-ref: com.google.android.gms.common.api.internal.LifecycleActivity->zza:java.lang.Object
    }
    public final zza():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // type-ref: android.app.Activity
        // field-ref: com.google.android.gms.common.api.internal.LifecycleActivity->zza:java.lang.Object
    }
}
