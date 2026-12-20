package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class zal {
    private final android.util.SparseIntArray zaa;
    private com.google.android.gms.common.GoogleApiAvailabilityLight zab;

    public <init>():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.common.GoogleApiAvailability.getInstance():com.google.android.gms.common.GoogleApiAvailability
        // invoke: com.google.android.gms.common.internal.zal.<init>(com.google.android.gms.common.GoogleApiAvailabilityLight):void
    }
    public <init>(com.google.android.gms.common.GoogleApiAvailabilityLight):void {
        // registers=3, insnsUnits=16, instructions=7, tries=0
        // type-ref: android.util.SparseIntArray
        // field-ref: com.google.android.gms.common.internal.zal->zaa:android.util.SparseIntArray
        // field-ref: com.google.android.gms.common.internal.zal->zab:com.google.android.gms.common.GoogleApiAvailabilityLight
        // invoke: java.lang.Object.<init>():void
        // invoke: android.util.SparseIntArray.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public final zaa(android.content.Context, com.google.android.gms.common.api.Api$Client):int {
        // registers=8, insnsUnits=73, instructions=41, tries=0
        // field-ref: com.google.android.gms.common.internal.zal->zaa:android.util.SparseIntArray
        // field-ref: com.google.android.gms.common.internal.zal->zaa:android.util.SparseIntArray
        // field-ref: com.google.android.gms.common.internal.zal->zaa:android.util.SparseIntArray
        // field-ref: com.google.android.gms.common.internal.zal->zab:com.google.android.gms.common.GoogleApiAvailabilityLight
        // field-ref: com.google.android.gms.common.internal.zal->zaa:android.util.SparseIntArray
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.Api$Client.requiresGooglePlayServices():boolean
        // invoke: com.google.android.gms.common.api.Api$Client.getMinApkVersion():int
        // invoke: com.google.android.gms.common.internal.zal.zab(android.content.Context, int):int
        // invoke: android.util.SparseIntArray.size():int
        // invoke: android.util.SparseIntArray.keyAt(int):int
        // invoke: android.util.SparseIntArray.get(int):int
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.isGooglePlayServicesAvailable(android.content.Context, int):int
        // invoke: android.util.SparseIntArray.put(int, int):void
    }
    public final zab(android.content.Context, int):int {
        // registers=4, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.google.android.gms.common.internal.zal->zaa:android.util.SparseIntArray
        // invoke: android.util.SparseIntArray.get(int, int):int
    }
    public final zac():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.internal.zal->zaa:android.util.SparseIntArray
        // invoke: android.util.SparseIntArray.clear():void
    }
}
