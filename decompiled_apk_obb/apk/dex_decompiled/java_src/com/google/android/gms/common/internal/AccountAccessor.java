package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public class AccountAccessor extends com.google.android.gms.common.internal.IAccountAccessor$Stub {
    public static getAccountBinderSafe(com.google.android.gms.common.internal.IAccountAccessor):android.accounts.Account {
        // registers=5, insnsUnits=30, instructions=17, tries=2
        // const-string: "AccountAccessor"
        // const-string: "Remote account accessor probably died"
        // invoke: android.os.Binder.clearCallingIdentity():long
        // invoke: com.google.android.gms.common.internal.IAccountAccessor.zzb():android.accounts.Account
        // invoke: android.os.Binder.restoreCallingIdentity(long):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.os.Binder.restoreCallingIdentity(long):void
    }
    public final equals(java.lang.Object):boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final zzb():android.accounts.Account {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
}
