package com.google.android.gms.dynamic;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class FragmentWrapper extends com.google.android.gms.dynamic.IFragmentWrapper$Stub {
    private android.app.Fragment zza;

    private <init>(android.app.Fragment):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.dynamic.FragmentWrapper->zza:android.app.Fragment
        // invoke: com.google.android.gms.dynamic.IFragmentWrapper$Stub.<init>():void
    }
    public static wrap(android.app.Fragment):com.google.android.gms.dynamic.FragmentWrapper {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // type-ref: com.google.android.gms.dynamic.FragmentWrapper
        // invoke: com.google.android.gms.dynamic.FragmentWrapper.<init>(android.app.Fragment):void
    }
    public final zzA(com.google.android.gms.dynamic.IObjectWrapper):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // type-ref: android.view.View
        // field-ref: com.google.android.gms.dynamic.FragmentWrapper->zza:android.app.Fragment
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.unwrap(com.google.android.gms.dynamic.IObjectWrapper):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.app.Fragment.unregisterForContextMenu(android.view.View):void
    }
    public final zzb():com.google.android.gms.dynamic.IObjectWrapper {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.dynamic.FragmentWrapper->zza:android.app.Fragment
        // invoke: android.app.Fragment.getActivity():android.app.Activity
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
    }
    public final zzc():android.os.Bundle {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.dynamic.FragmentWrapper->zza:android.app.Fragment
        // invoke: android.app.Fragment.getArguments():android.os.Bundle
    }
    public final zzd():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.dynamic.FragmentWrapper->zza:android.app.Fragment
        // invoke: android.app.Fragment.getId():int
    }
    public final zze():com.google.android.gms.dynamic.IFragmentWrapper {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.dynamic.FragmentWrapper->zza:android.app.Fragment
        // invoke: android.app.Fragment.getParentFragment():android.app.Fragment
        // invoke: com.google.android.gms.dynamic.FragmentWrapper.wrap(android.app.Fragment):com.google.android.gms.dynamic.FragmentWrapper
    }
    public final zzf():com.google.android.gms.dynamic.IObjectWrapper {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.dynamic.FragmentWrapper->zza:android.app.Fragment
        // invoke: android.app.Fragment.getResources():android.content.res.Resources
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
    }
    public final zzg():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.dynamic.FragmentWrapper->zza:android.app.Fragment
        // invoke: android.app.Fragment.getRetainInstance():boolean
    }
    public final zzh():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.dynamic.FragmentWrapper->zza:android.app.Fragment
        // invoke: android.app.Fragment.getTag():java.lang.String
    }
    public final zzi():com.google.android.gms.dynamic.IFragmentWrapper {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.dynamic.FragmentWrapper->zza:android.app.Fragment
        // invoke: android.app.Fragment.getTargetFragment():android.app.Fragment
        // invoke: com.google.android.gms.dynamic.FragmentWrapper.wrap(android.app.Fragment):com.google.android.gms.dynamic.FragmentWrapper
    }
    public final zzj():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.dynamic.FragmentWrapper->zza:android.app.Fragment
        // invoke: android.app.Fragment.getTargetRequestCode():int
    }
    public final zzk():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.dynamic.FragmentWrapper->zza:android.app.Fragment
        // invoke: android.app.Fragment.getUserVisibleHint():boolean
    }
    public final zzl():com.google.android.gms.dynamic.IObjectWrapper {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.dynamic.FragmentWrapper->zza:android.app.Fragment
        // invoke: android.app.Fragment.getView():android.view.View
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
    }
    public final zzm():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.dynamic.FragmentWrapper->zza:android.app.Fragment
        // invoke: android.app.Fragment.isAdded():boolean
    }
    public final zzn():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.dynamic.FragmentWrapper->zza:android.app.Fragment
        // invoke: android.app.Fragment.isDetached():boolean
    }
    public final zzo():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.dynamic.FragmentWrapper->zza:android.app.Fragment
        // invoke: android.app.Fragment.isHidden():boolean
    }
    public final zzp():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.dynamic.FragmentWrapper->zza:android.app.Fragment
        // invoke: android.app.Fragment.isInLayout():boolean
    }
    public final zzq():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.dynamic.FragmentWrapper->zza:android.app.Fragment
        // invoke: android.app.Fragment.isRemoving():boolean
    }
    public final zzr():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.dynamic.FragmentWrapper->zza:android.app.Fragment
        // invoke: android.app.Fragment.isResumed():boolean
    }
    public final zzs():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.dynamic.FragmentWrapper->zza:android.app.Fragment
        // invoke: android.app.Fragment.isVisible():boolean
    }
    public final zzt(com.google.android.gms.dynamic.IObjectWrapper):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // type-ref: android.view.View
        // field-ref: com.google.android.gms.dynamic.FragmentWrapper->zza:android.app.Fragment
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.unwrap(com.google.android.gms.dynamic.IObjectWrapper):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.app.Fragment.registerForContextMenu(android.view.View):void
    }
    public final zzu(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.dynamic.FragmentWrapper->zza:android.app.Fragment
        // invoke: android.app.Fragment.setHasOptionsMenu(boolean):void
    }
    public final zzv(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.dynamic.FragmentWrapper->zza:android.app.Fragment
        // invoke: android.app.Fragment.setMenuVisibility(boolean):void
    }
    public final zzw(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.dynamic.FragmentWrapper->zza:android.app.Fragment
        // invoke: android.app.Fragment.setRetainInstance(boolean):void
    }
    public final zzx(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.dynamic.FragmentWrapper->zza:android.app.Fragment
        // invoke: android.app.Fragment.setUserVisibleHint(boolean):void
    }
    public final zzy(android.content.Intent):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.dynamic.FragmentWrapper->zza:android.app.Fragment
        // invoke: android.app.Fragment.startActivity(android.content.Intent):void
    }
    public final zzz(android.content.Intent, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.dynamic.FragmentWrapper->zza:android.app.Fragment
        // invoke: android.app.Fragment.startActivityForResult(android.content.Intent, int):void
    }
}
