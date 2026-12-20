package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public class LifecycleCallback {
    protected final com.google.android.gms.common.api.internal.LifecycleFragment mLifecycleFragment;

    protected <init>(com.google.android.gms.common.api.internal.LifecycleFragment):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.LifecycleCallback->mLifecycleFragment:com.google.android.gms.common.api.internal.LifecycleFragment
        // invoke: java.lang.Object.<init>():void
    }
    private static getChimeraLifecycleFragmentImpl(com.google.android.gms.common.api.internal.LifecycleActivity):com.google.android.gms.common.api.internal.LifecycleFragment {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: "Method not available in SDK."
        // type-ref: java.lang.IllegalStateException
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public static getFragment(android.app.Activity):com.google.android.gms.common.api.internal.LifecycleFragment {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.common.api.internal.LifecycleActivity
        // invoke: com.google.android.gms.common.api.internal.LifecycleActivity.<init>(android.app.Activity):void
        // invoke: com.google.android.gms.common.api.internal.LifecycleCallback.getFragment(com.google.android.gms.common.api.internal.LifecycleActivity):com.google.android.gms.common.api.internal.LifecycleFragment
    }
    public static getFragment(android.content.ContextWrapper):com.google.android.gms.common.api.internal.LifecycleFragment {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    protected static getFragment(com.google.android.gms.common.api.internal.LifecycleActivity):com.google.android.gms.common.api.internal.LifecycleFragment {
        // registers=2, insnsUnits=38, instructions=20, tries=0
        // const-string: "Can't get fragment for unexpected activity."
        // type-ref: java.lang.IllegalArgumentException
        // invoke: com.google.android.gms.common.api.internal.LifecycleActivity.isSupport():boolean
        // invoke: com.google.android.gms.common.api.internal.LifecycleActivity.asFragmentActivity():androidx.fragment.app.FragmentActivity
        // invoke: com.google.android.gms.common.api.internal.zzd.zza(androidx.fragment.app.FragmentActivity):com.google.android.gms.common.api.internal.zzd
        // invoke: com.google.android.gms.common.api.internal.LifecycleActivity.zza():boolean
        // invoke: com.google.android.gms.common.api.internal.LifecycleActivity.asActivity():android.app.Activity
        // invoke: com.google.android.gms.common.api.internal.zzb.zza(android.app.Activity):com.google.android.gms.common.api.internal.zzb
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public dump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void {
        // registers=5, insnsUnits=1, instructions=1, tries=0
    }
    public getActivity():android.app.Activity {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.internal.LifecycleCallback->mLifecycleFragment:com.google.android.gms.common.api.internal.LifecycleFragment
        // invoke: com.google.android.gms.common.api.internal.LifecycleFragment.getLifecycleActivity():android.app.Activity
    }
    public onActivityResult(int, int, android.content.Intent):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    public onCreate(android.os.Bundle):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onDestroy():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onResume():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onSaveInstanceState(android.os.Bundle):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onStart():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onStop():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
}
