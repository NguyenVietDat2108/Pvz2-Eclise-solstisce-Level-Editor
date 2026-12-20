package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class zaab extends com.google.android.gms.common.api.internal.zap {
    private final androidx.collection.ArraySet zad;
    private final com.google.android.gms.common.api.internal.GoogleApiManager zae;

    <init>(com.google.android.gms.common.api.internal.LifecycleFragment, com.google.android.gms.common.api.internal.GoogleApiManager, com.google.android.gms.common.GoogleApiAvailability):void {
        // registers=4, insnsUnits=20, instructions=9, tries=0
        // const-string: "ConnectionlessLifecycleHelper"
        // type-ref: androidx.collection.ArraySet
        // field-ref: com.google.android.gms.common.api.internal.zaab->zad:androidx.collection.ArraySet
        // field-ref: com.google.android.gms.common.api.internal.zaab->zae:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zaab->mLifecycleFragment:com.google.android.gms.common.api.internal.LifecycleFragment
        // invoke: com.google.android.gms.common.api.internal.zap.<init>(com.google.android.gms.common.api.internal.LifecycleFragment, com.google.android.gms.common.GoogleApiAvailability):void
        // invoke: androidx.collection.ArraySet.<init>():void
        // invoke: com.google.android.gms.common.api.internal.LifecycleFragment.addCallback(java.lang.String, com.google.android.gms.common.api.internal.LifecycleCallback):void
    }
    public static zaa(android.app.Activity, com.google.android.gms.common.api.internal.GoogleApiManager, com.google.android.gms.common.api.internal.ApiKey):void {
        // registers=5, insnsUnits=39, instructions=18, tries=0
        // const-string: "ConnectionlessLifecycleHelper"
        // const-string: "ApiKey cannot be null"
        // type-ref: com.google.android.gms.common.api.internal.zaab
        // type-ref: com.google.android.gms.common.api.internal.zaab
        // type-ref: com.google.android.gms.common.api.internal.zaab
        // field-ref: com.google.android.gms.common.api.internal.zaab->zad:androidx.collection.ArraySet
        // invoke: com.google.android.gms.common.api.internal.zaab.getFragment(android.app.Activity):com.google.android.gms.common.api.internal.LifecycleFragment
        // invoke: com.google.android.gms.common.api.internal.LifecycleFragment.getCallbackOrNull(java.lang.String, java.lang.Class):com.google.android.gms.common.api.internal.LifecycleCallback
        // invoke: com.google.android.gms.common.GoogleApiAvailability.getInstance():com.google.android.gms.common.GoogleApiAvailability
        // invoke: com.google.android.gms.common.api.internal.zaab.<init>(com.google.android.gms.common.api.internal.LifecycleFragment, com.google.android.gms.common.api.internal.GoogleApiManager, com.google.android.gms.common.GoogleApiAvailability):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.collection.ArraySet.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zae(com.google.android.gms.common.api.internal.zaab):void
    }
    private final zac():void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaab->zad:androidx.collection.ArraySet
        // field-ref: com.google.android.gms.common.api.internal.zaab->zae:com.google.android.gms.common.api.internal.GoogleApiManager
        // invoke: androidx.collection.ArraySet.isEmpty():boolean
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zae(com.google.android.gms.common.api.internal.zaab):void
    }
    public final onResume():void {
        // registers=1, insnsUnits=7, instructions=3, tries=0
        // invoke: com.google.android.gms.common.api.internal.zap.onResume():void
        // invoke: com.google.android.gms.common.api.internal.zaab.zac():void
    }
    public final onStart():void {
        // registers=1, insnsUnits=7, instructions=3, tries=0
        // invoke: com.google.android.gms.common.api.internal.zap.onStart():void
        // invoke: com.google.android.gms.common.api.internal.zaab.zac():void
    }
    public final onStop():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaab->zae:com.google.android.gms.common.api.internal.GoogleApiManager
        // invoke: com.google.android.gms.common.api.internal.zap.onStop():void
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zaf(com.google.android.gms.common.api.internal.zaab):void
    }
    final zab():androidx.collection.ArraySet {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaab->zad:androidx.collection.ArraySet
    }
    protected final zad(com.google.android.gms.common.ConnectionResult, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaab->zae:com.google.android.gms.common.api.internal.GoogleApiManager
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zaq(com.google.android.gms.common.ConnectionResult, int):void
    }
    protected final zae():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaab->zae:com.google.android.gms.common.api.internal.GoogleApiManager
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zai():void
    }
}
