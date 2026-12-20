package com.google.android.gms.internal.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes2.dex
public class zza extends android.os.Binder implements android.os.IInterface {
    private static com.google.android.gms.internal.games.zzc zza;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    protected <init>(java.lang.String):void {
        // registers=2, insnsUnits=7, instructions=3, tries=0
        // invoke: android.os.Binder.<init>():void
        // invoke: com.google.android.gms.internal.games.zza.attachInterface(android.os.IInterface, java.lang.String):void
    }
    public asBinder():android.os.IBinder {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    protected dispatchTransaction(int, android.os.Parcel, android.os.Parcel, int):boolean {
        // registers=5, insnsUnits=2, instructions=2, tries=0
    }
    public onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean {
        // registers=6, insnsUnits=27, instructions=15, tries=0
        // invoke: android.os.Binder.onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: com.google.android.gms.internal.games.zza.getInterfaceDescriptor():java.lang.String
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: com.google.android.gms.internal.games.zza.dispatchTransaction(int, android.os.Parcel, android.os.Parcel, int):boolean
    }
}
