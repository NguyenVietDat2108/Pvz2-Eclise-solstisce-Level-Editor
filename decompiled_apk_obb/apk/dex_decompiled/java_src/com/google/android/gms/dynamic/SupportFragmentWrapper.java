package com.google.android.gms.dynamic;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class SupportFragmentWrapper extends com.google.android.gms.dynamic.IFragmentWrapper$Stub {
    private androidx.fragment.app.Fragment zza;

    private <init>(androidx.fragment.app.Fragment):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.dynamic.SupportFragmentWrapper->zza:androidx.fragment.app.Fragment
        // invoke: com.google.android.gms.dynamic.IFragmentWrapper$Stub.<init>():void
    }
    public static wrap(androidx.fragment.app.Fragment):com.google.android.gms.dynamic.SupportFragmentWrapper {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // type-ref: com.google.android.gms.dynamic.SupportFragmentWrapper
        // invoke: com.google.android.gms.dynamic.SupportFragmentWrapper.<init>(androidx.fragment.app.Fragment):void
    }
    public final zzA(com.google.android.gms.dynamic.IObjectWrapper):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // type-ref: android.view.View
        // field-ref: com.google.android.gms.dynamic.SupportFragmentWrapper->zza:androidx.fragment.app.Fragment
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.unwrap(com.google.android.gms.dynamic.IObjectWrapper):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: androidx.fragment.app.Fragment.unregisterForContextMenu(android.view.View):void
    }
    public final zzb():com.google.android.gms.dynamic.IObjectWrapper {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.dynamic.SupportFragmentWrapper->zza:androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getActivity():androidx.fragment.app.FragmentActivity
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
    }
    public final zzc():android.os.Bundle {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.dynamic.SupportFragmentWrapper->zza:androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getArguments():android.os.Bundle
    }
    public final zzd():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.dynamic.SupportFragmentWrapper->zza:androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getId():int
    }
    public final zze():com.google.android.gms.dynamic.IFragmentWrapper {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.dynamic.SupportFragmentWrapper->zza:androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getParentFragment():androidx.fragment.app.Fragment
        // invoke: com.google.android.gms.dynamic.SupportFragmentWrapper.wrap(androidx.fragment.app.Fragment):com.google.android.gms.dynamic.SupportFragmentWrapper
    }
    public final zzf():com.google.android.gms.dynamic.IObjectWrapper {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.dynamic.SupportFragmentWrapper->zza:androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getResources():android.content.res.Resources
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
    }
    public final zzg():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.dynamic.SupportFragmentWrapper->zza:androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getRetainInstance():boolean
    }
    public final zzh():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.dynamic.SupportFragmentWrapper->zza:androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getTag():java.lang.String
    }
    public final zzi():com.google.android.gms.dynamic.IFragmentWrapper {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.dynamic.SupportFragmentWrapper->zza:androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getTargetFragment():androidx.fragment.app.Fragment
        // invoke: com.google.android.gms.dynamic.SupportFragmentWrapper.wrap(androidx.fragment.app.Fragment):com.google.android.gms.dynamic.SupportFragmentWrapper
    }
    public final zzj():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.dynamic.SupportFragmentWrapper->zza:androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getTargetRequestCode():int
    }
    public final zzk():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.dynamic.SupportFragmentWrapper->zza:androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getUserVisibleHint():boolean
    }
    public final zzl():com.google.android.gms.dynamic.IObjectWrapper {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.dynamic.SupportFragmentWrapper->zza:androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getView():android.view.View
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
    }
    public final zzm():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.dynamic.SupportFragmentWrapper->zza:androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.isAdded():boolean
    }
    public final zzn():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.dynamic.SupportFragmentWrapper->zza:androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.isDetached():boolean
    }
    public final zzo():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.dynamic.SupportFragmentWrapper->zza:androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.isHidden():boolean
    }
    public final zzp():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.dynamic.SupportFragmentWrapper->zza:androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.isInLayout():boolean
    }
    public final zzq():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.dynamic.SupportFragmentWrapper->zza:androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.isRemoving():boolean
    }
    public final zzr():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.dynamic.SupportFragmentWrapper->zza:androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.isResumed():boolean
    }
    public final zzs():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.dynamic.SupportFragmentWrapper->zza:androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.isVisible():boolean
    }
    public final zzt(com.google.android.gms.dynamic.IObjectWrapper):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // type-ref: android.view.View
        // field-ref: com.google.android.gms.dynamic.SupportFragmentWrapper->zza:androidx.fragment.app.Fragment
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.unwrap(com.google.android.gms.dynamic.IObjectWrapper):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: androidx.fragment.app.Fragment.registerForContextMenu(android.view.View):void
    }
    public final zzu(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.dynamic.SupportFragmentWrapper->zza:androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.setHasOptionsMenu(boolean):void
    }
    public final zzv(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.dynamic.SupportFragmentWrapper->zza:androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.setMenuVisibility(boolean):void
    }
    public final zzw(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.dynamic.SupportFragmentWrapper->zza:androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.setRetainInstance(boolean):void
    }
    public final zzx(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.dynamic.SupportFragmentWrapper->zza:androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.setUserVisibleHint(boolean):void
    }
    public final zzy(android.content.Intent):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.dynamic.SupportFragmentWrapper->zza:androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.startActivity(android.content.Intent):void
    }
    public final zzz(android.content.Intent, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.dynamic.SupportFragmentWrapper->zza:androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.startActivityForResult(android.content.Intent, int):void
    }
}
