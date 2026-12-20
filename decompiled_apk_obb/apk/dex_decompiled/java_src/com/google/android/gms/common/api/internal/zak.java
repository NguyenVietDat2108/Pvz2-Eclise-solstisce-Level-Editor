package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class zak extends com.google.android.gms.common.api.internal.zap {
    private final android.util.SparseArray zad;

    private <init>(com.google.android.gms.common.api.internal.LifecycleFragment):void {
        // registers=3, insnsUnits=22, instructions=10, tries=0
        // const-string: "AutoManageHelper"
        // type-ref: android.util.SparseArray
        // field-ref: com.google.android.gms.common.api.internal.zak->zad:android.util.SparseArray
        // field-ref: com.google.android.gms.common.api.internal.zak->mLifecycleFragment:com.google.android.gms.common.api.internal.LifecycleFragment
        // invoke: com.google.android.gms.common.GoogleApiAvailability.getInstance():com.google.android.gms.common.GoogleApiAvailability
        // invoke: com.google.android.gms.common.api.internal.zap.<init>(com.google.android.gms.common.api.internal.LifecycleFragment, com.google.android.gms.common.GoogleApiAvailability):void
        // invoke: android.util.SparseArray.<init>():void
        // invoke: com.google.android.gms.common.api.internal.LifecycleFragment.addCallback(java.lang.String, com.google.android.gms.common.api.internal.LifecycleCallback):void
    }
    public static zaa(com.google.android.gms.common.api.internal.LifecycleActivity):com.google.android.gms.common.api.internal.zak {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // const-string: "AutoManageHelper"
        // type-ref: com.google.android.gms.common.api.internal.zak
        // type-ref: com.google.android.gms.common.api.internal.zak
        // type-ref: com.google.android.gms.common.api.internal.zak
        // invoke: com.google.android.gms.common.api.internal.zak.getFragment(com.google.android.gms.common.api.internal.LifecycleActivity):com.google.android.gms.common.api.internal.LifecycleFragment
        // invoke: com.google.android.gms.common.api.internal.LifecycleFragment.getCallbackOrNull(java.lang.String, java.lang.Class):com.google.android.gms.common.api.internal.LifecycleCallback
        // invoke: com.google.android.gms.common.api.internal.zak.<init>(com.google.android.gms.common.api.internal.LifecycleFragment):void
    }
    private final zai(int):com.google.android.gms.common.api.internal.zaj {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zaj
        // field-ref: com.google.android.gms.common.api.internal.zak->zad:android.util.SparseArray
        // field-ref: com.google.android.gms.common.api.internal.zak->zad:android.util.SparseArray
        // invoke: android.util.SparseArray.size():int
        // invoke: android.util.SparseArray.keyAt(int):int
        // invoke: android.util.SparseArray.get(int):java.lang.Object
    }
    public final dump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void {
        // registers=9, insnsUnits=54, instructions=27, tries=0
        // const-string: "GoogleApiClient #"
        // const-string: ":"
        // const-string: "  "
        // field-ref: com.google.android.gms.common.api.internal.zak->zad:android.util.SparseArray
        // field-ref: com.google.android.gms.common.api.internal.zaj->zaa:int
        // field-ref: com.google.android.gms.common.api.internal.zaj->zab:com.google.android.gms.common.api.GoogleApiClient
        // invoke: android.util.SparseArray.size():int
        // invoke: com.google.android.gms.common.api.internal.zak.zai(int):com.google.android.gms.common.api.internal.zaj
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: java.io.PrintWriter.print(int):void
        // invoke: java.io.PrintWriter.println(java.lang.String):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.api.GoogleApiClient.dump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void
    }
    public final onStart():void {
        // registers=5, insnsUnits=83, instructions=39, tries=0
        // const-string: "onStart "
        // const-string: " "
        // const-string: "AutoManageHelper"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.api.internal.zak->zaa:boolean
        // field-ref: com.google.android.gms.common.api.internal.zak->zad:android.util.SparseArray
        // field-ref: com.google.android.gms.common.api.internal.zak->zab:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.common.api.internal.zak->zad:android.util.SparseArray
        // field-ref: com.google.android.gms.common.api.internal.zaj->zab:com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.common.api.internal.zap.onStart():void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: android.util.SparseArray.size():int
        // invoke: com.google.android.gms.common.api.internal.zak.zai(int):com.google.android.gms.common.api.internal.zaj
        // invoke: com.google.android.gms.common.api.GoogleApiClient.connect():void
    }
    public final onStop():void {
        // registers=3, insnsUnits=27, instructions=14, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zak->zad:android.util.SparseArray
        // field-ref: com.google.android.gms.common.api.internal.zaj->zab:com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.common.api.internal.zap.onStop():void
        // invoke: android.util.SparseArray.size():int
        // invoke: com.google.android.gms.common.api.internal.zak.zai(int):com.google.android.gms.common.api.internal.zaj
        // invoke: com.google.android.gms.common.api.GoogleApiClient.disconnect():void
    }
    public final zab(int, com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void {
        // registers=9, insnsUnits=155, instructions=69, tries=0
        // const-string: "GoogleApiClient instance cannot be null"
        // const-string: "Already managing a GoogleApiClient with id "
        // const-string: "starting AutoManage for client "
        // const-string: " "
        // const-string: "AutoManageHelper"
        // const-string: "connecting "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.common.api.internal.zam
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.common.api.internal.zaj
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.api.internal.zak->zad:android.util.SparseArray
        // field-ref: com.google.android.gms.common.api.internal.zak->zab:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.common.api.internal.zak->zaa:boolean
        // field-ref: com.google.android.gms.common.api.internal.zak->zad:android.util.SparseArray
        // field-ref: com.google.android.gms.common.api.internal.zak->zaa:boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.util.SparseArray.indexOfKey(int):int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.common.api.internal.zaj.<init>(com.google.android.gms.common.api.internal.zak, int, com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.registerConnectionFailedListener(com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.common.api.GoogleApiClient.connect():void
    }
    public final zac(int):void {
        // registers=4, insnsUnits=26, instructions=12, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zaj
        // field-ref: com.google.android.gms.common.api.internal.zak->zad:android.util.SparseArray
        // field-ref: com.google.android.gms.common.api.internal.zak->zad:android.util.SparseArray
        // field-ref: com.google.android.gms.common.api.internal.zaj->zab:com.google.android.gms.common.api.GoogleApiClient
        // field-ref: com.google.android.gms.common.api.internal.zaj->zab:com.google.android.gms.common.api.GoogleApiClient
        // invoke: android.util.SparseArray.get(int):java.lang.Object
        // invoke: android.util.SparseArray.remove(int):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.unregisterConnectionFailedListener(com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.disconnect():void
    }
    protected final zad(com.google.android.gms.common.ConnectionResult, int):void {
        // registers=5, insnsUnits=41, instructions=19, tries=0
        // const-string: "AutoManageHelper"
        // const-string: "Unresolved error while connecting client. Stopping auto-manage."
        // const-string: "AutoManageLifecycleHelper received onErrorResolutionFailed callback but no failing client ID is set"
        // type-ref: java.lang.Exception
        // type-ref: com.google.android.gms.common.api.internal.zaj
        // field-ref: com.google.android.gms.common.api.internal.zak->zad:android.util.SparseArray
        // field-ref: com.google.android.gms.common.api.internal.zaj->zac:com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.lang.Exception.<init>():void
        // invoke: android.util.Log.wtf(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.util.SparseArray.get(int):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.zak.zac(int):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener.onConnectionFailed(com.google.android.gms.common.ConnectionResult):void
    }
    protected final zae():void {
        // registers=3, insnsUnits=24, instructions=13, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zak->zad:android.util.SparseArray
        // field-ref: com.google.android.gms.common.api.internal.zaj->zab:com.google.android.gms.common.api.GoogleApiClient
        // invoke: android.util.SparseArray.size():int
        // invoke: com.google.android.gms.common.api.internal.zak.zai(int):com.google.android.gms.common.api.internal.zaj
        // invoke: com.google.android.gms.common.api.GoogleApiClient.connect():void
    }
}
