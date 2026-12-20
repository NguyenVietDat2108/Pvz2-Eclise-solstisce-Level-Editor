package com.google.android.gms.common;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public class AccountPicker$AccountChooserOptions$Builder {
    private android.accounts.Account zza;
    private java.util.ArrayList zzb;
    private java.util.ArrayList zzc;
    private boolean zzd;
    private java.lang.String zze;
    private android.os.Bundle zzf;

    public <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.AccountPicker$AccountChooserOptions$Builder->zzd:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public build():com.google.android.gms.common.AccountPicker$AccountChooserOptions {
        // registers=4, insnsUnits=76, instructions=31, tries=0
        // const-string: "We only support hostedDomain filter for account chip styled account picker"
        // const-string: "Consent is only valid for account chip styled account picker"
        // type-ref: com.google.android.gms.common.AccountPicker$AccountChooserOptions
        // field-ref: com.google.android.gms.common.AccountPicker$AccountChooserOptions$Builder->zzc:java.util.ArrayList
        // field-ref: com.google.android.gms.common.AccountPicker$AccountChooserOptions$Builder->zzb:java.util.ArrayList
        // field-ref: com.google.android.gms.common.AccountPicker$AccountChooserOptions$Builder->zzd:boolean
        // field-ref: com.google.android.gms.common.AccountPicker$AccountChooserOptions$Builder->zzf:android.os.Bundle
        // field-ref: com.google.android.gms.common.AccountPicker$AccountChooserOptions$Builder->zza:android.accounts.Account
        // field-ref: com.google.android.gms.common.AccountPicker$AccountChooserOptions$Builder->zze:java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.AccountPicker$AccountChooserOptions.<init>():void
        // invoke: com.google.android.gms.common.AccountPicker$AccountChooserOptions.zzp(com.google.android.gms.common.AccountPicker$AccountChooserOptions, java.util.ArrayList):java.util.ArrayList
        // invoke: com.google.android.gms.common.AccountPicker$AccountChooserOptions.zzq(com.google.android.gms.common.AccountPicker$AccountChooserOptions, java.util.ArrayList):java.util.ArrayList
        // invoke: com.google.android.gms.common.AccountPicker$AccountChooserOptions.zzr(com.google.android.gms.common.AccountPicker$AccountChooserOptions, boolean):boolean
        // invoke: com.google.android.gms.common.AccountPicker$AccountChooserOptions.zzs(com.google.android.gms.common.AccountPicker$AccountChooserOptions, com.google.android.gms.common.zza):com.google.android.gms.common.zza
        // invoke: com.google.android.gms.common.AccountPicker$AccountChooserOptions.zzt(com.google.android.gms.common.AccountPicker$AccountChooserOptions, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.AccountPicker$AccountChooserOptions.zzu(com.google.android.gms.common.AccountPicker$AccountChooserOptions, android.os.Bundle):android.os.Bundle
        // invoke: com.google.android.gms.common.AccountPicker$AccountChooserOptions.zzv(com.google.android.gms.common.AccountPicker$AccountChooserOptions, android.accounts.Account):android.accounts.Account
        // invoke: com.google.android.gms.common.AccountPicker$AccountChooserOptions.zzw(com.google.android.gms.common.AccountPicker$AccountChooserOptions, boolean):boolean
        // invoke: com.google.android.gms.common.AccountPicker$AccountChooserOptions.zzx(com.google.android.gms.common.AccountPicker$AccountChooserOptions, boolean):boolean
        // invoke: com.google.android.gms.common.AccountPicker$AccountChooserOptions.zzy(com.google.android.gms.common.AccountPicker$AccountChooserOptions, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.AccountPicker$AccountChooserOptions.zzz(com.google.android.gms.common.AccountPicker$AccountChooserOptions, int):int
        // invoke: com.google.android.gms.common.AccountPicker$AccountChooserOptions.zzA(com.google.android.gms.common.AccountPicker$AccountChooserOptions, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.AccountPicker$AccountChooserOptions.zzB(com.google.android.gms.common.AccountPicker$AccountChooserOptions, boolean):boolean
        // invoke: com.google.android.gms.common.AccountPicker$AccountChooserOptions.zzC(com.google.android.gms.common.AccountPicker$AccountChooserOptions, boolean):boolean
        // invoke: com.google.android.gms.common.AccountPicker$AccountChooserOptions.zzD(com.google.android.gms.common.AccountPicker$AccountChooserOptions, boolean):boolean
    }
    public setAllowableAccounts(java.util.List):com.google.android.gms.common.AccountPicker$AccountChooserOptions$Builder {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.common.AccountPicker$AccountChooserOptions$Builder->zzb:java.util.ArrayList
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    public setAllowableAccountsTypes(java.util.List):com.google.android.gms.common.AccountPicker$AccountChooserOptions$Builder {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.common.AccountPicker$AccountChooserOptions$Builder->zzc:java.util.ArrayList
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    public setAlwaysShowAccountPicker(boolean):com.google.android.gms.common.AccountPicker$AccountChooserOptions$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.AccountPicker$AccountChooserOptions$Builder->zzd:boolean
    }
    public setOptionsForAddingAccount(android.os.Bundle):com.google.android.gms.common.AccountPicker$AccountChooserOptions$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.AccountPicker$AccountChooserOptions$Builder->zzf:android.os.Bundle
    }
    public setSelectedAccount(android.accounts.Account):com.google.android.gms.common.AccountPicker$AccountChooserOptions$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.AccountPicker$AccountChooserOptions$Builder->zza:android.accounts.Account
    }
    public setTitleOverrideText(java.lang.String):com.google.android.gms.common.AccountPicker$AccountChooserOptions$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.AccountPicker$AccountChooserOptions$Builder->zze:java.lang.String
    }
}
