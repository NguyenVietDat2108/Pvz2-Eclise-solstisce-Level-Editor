package com.google.android.gms.common;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class AccountPicker {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static newChooseAccountIntent(android.accounts.Account, java.util.ArrayList, java.lang.String[], boolean, java.lang.String, java.lang.String, java.lang.String[], android.os.Bundle):android.content.Intent {
        // registers=11, insnsUnits=84, instructions=36, tries=0
        // const-string: "We only support hostedDomain filter for account chip styled account picker"
        // const-string: "com.google.android.gms.common.account.CHOOSE_ACCOUNT"
        // const-string: "com.google.android.gms"
        // const-string: "allowableAccounts"
        // const-string: "allowableAccountTypes"
        // const-string: "addAccountOptions"
        // const-string: "selectedAccount"
        // const-string: "alwaysPromptForAccount"
        // const-string: "descriptionTextOverride"
        // const-string: "authTokenType"
        // const-string: "addAccountRequiredFeatures"
        // const-string: "setGmsCoreAccount"
        // const-string: "overrideTheme"
        // const-string: "overrideCustomTheme"
        // const-string: "hostedDomainFilter"
        // type-ref: android.content.Intent
        // invoke: android.content.Intent.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.io.Serializable):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String[]):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Bundle):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, boolean):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String[]):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, boolean):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, int):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, int):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
    }
    public static newChooseAccountIntent(com.google.android.gms.common.AccountPicker$AccountChooserOptions):android.content.Intent {
        // registers=5, insnsUnits=193, instructions=81, tries=0
        // const-string: "We only support hostedDomain filter for account chip styled account picker"
        // const-string: "Consent is only valid for account chip styled account picker"
        // const-string: "Making the selected account non-clickable is only supported for the theme THEME_DAY_NIGHT_GOOGLE_MATERIAL2"
        // const-string: "com.google.android.gms.common.account.CHOOSE_ACCOUNT"
        // const-string: "com.google.android.gms"
        // const-string: "allowableAccounts"
        // const-string: "allowableAccountTypes"
        // const-string: "addAccountOptions"
        // const-string: "selectedAccount"
        // const-string: "selectedAccountIsNotClickable"
        // const-string: "alwaysPromptForAccount"
        // const-string: "descriptionTextOverride"
        // const-string: "setGmsCoreAccount"
        // const-string: "realClientPackage"
        // const-string: "overrideTheme"
        // const-string: "overrideCustomTheme"
        // const-string: "hostedDomainFilter"
        // const-string: "first_party_options_bundle"
        // type-ref: android.content.Intent
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: android.os.Bundle
        // invoke: android.content.Intent.<init>():void
        // invoke: com.google.android.gms.common.AccountPicker$AccountChooserOptions.zza(com.google.android.gms.common.AccountPicker$AccountChooserOptions):boolean
        // invoke: com.google.android.gms.common.AccountPicker$AccountChooserOptions.zzb(com.google.android.gms.common.AccountPicker$AccountChooserOptions):java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.AccountPicker$AccountChooserOptions.zzc(com.google.android.gms.common.AccountPicker$AccountChooserOptions):com.google.android.gms.common.zza
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.AccountPicker$AccountChooserOptions.zzd(com.google.android.gms.common.AccountPicker$AccountChooserOptions):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.AccountPicker$AccountChooserOptions.zza(com.google.android.gms.common.AccountPicker$AccountChooserOptions):boolean
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: com.google.android.gms.common.AccountPicker$AccountChooserOptions.zzf(com.google.android.gms.common.AccountPicker$AccountChooserOptions):java.util.ArrayList
        // invoke: android.content.Intent.putExtra(java.lang.String, java.io.Serializable):android.content.Intent
        // invoke: com.google.android.gms.common.AccountPicker$AccountChooserOptions.zzg(com.google.android.gms.common.AccountPicker$AccountChooserOptions):java.util.ArrayList
        // invoke: com.google.android.gms.common.AccountPicker$AccountChooserOptions.zzg(com.google.android.gms.common.AccountPicker$AccountChooserOptions):java.util.ArrayList
        // invoke: java.util.ArrayList.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String[]):android.content.Intent
        // invoke: com.google.android.gms.common.AccountPicker$AccountChooserOptions.zzh(com.google.android.gms.common.AccountPicker$AccountChooserOptions):android.os.Bundle
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Bundle):android.content.Intent
        // invoke: com.google.android.gms.common.AccountPicker$AccountChooserOptions.zzi(com.google.android.gms.common.AccountPicker$AccountChooserOptions):android.accounts.Account
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
        // invoke: com.google.android.gms.common.AccountPicker$AccountChooserOptions.zzd(com.google.android.gms.common.AccountPicker$AccountChooserOptions):boolean
        // invoke: android.content.Intent.putExtra(java.lang.String, boolean):android.content.Intent
        // invoke: com.google.android.gms.common.AccountPicker$AccountChooserOptions.zzj(com.google.android.gms.common.AccountPicker$AccountChooserOptions):boolean
        // invoke: android.content.Intent.putExtra(java.lang.String, boolean):android.content.Intent
        // invoke: com.google.android.gms.common.AccountPicker$AccountChooserOptions.zzk(com.google.android.gms.common.AccountPicker$AccountChooserOptions):java.lang.String
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: com.google.android.gms.common.AccountPicker$AccountChooserOptions.zzl(com.google.android.gms.common.AccountPicker$AccountChooserOptions):boolean
        // invoke: android.content.Intent.putExtra(java.lang.String, boolean):android.content.Intent
        // invoke: com.google.android.gms.common.AccountPicker$AccountChooserOptions.zzm(com.google.android.gms.common.AccountPicker$AccountChooserOptions):java.lang.String
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: com.google.android.gms.common.AccountPicker$AccountChooserOptions.zze(com.google.android.gms.common.AccountPicker$AccountChooserOptions):int
        // invoke: android.content.Intent.putExtra(java.lang.String, int):android.content.Intent
        // invoke: com.google.android.gms.common.AccountPicker$AccountChooserOptions.zza(com.google.android.gms.common.AccountPicker$AccountChooserOptions):boolean
        // invoke: android.content.Intent.putExtra(java.lang.String, int):android.content.Intent
        // invoke: com.google.android.gms.common.AccountPicker$AccountChooserOptions.zzb(com.google.android.gms.common.AccountPicker$AccountChooserOptions):java.lang.String
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.os.Bundle.<init>():void
        // invoke: com.google.android.gms.common.AccountPicker$AccountChooserOptions.zza(com.google.android.gms.common.AccountPicker$AccountChooserOptions):boolean
        // invoke: com.google.android.gms.common.AccountPicker$AccountChooserOptions.zzc(com.google.android.gms.common.AccountPicker$AccountChooserOptions):com.google.android.gms.common.zza
        // invoke: com.google.android.gms.common.AccountPicker$AccountChooserOptions.zzn(com.google.android.gms.common.AccountPicker$AccountChooserOptions):boolean
        // invoke: com.google.android.gms.common.AccountPicker$AccountChooserOptions.zzo(com.google.android.gms.common.AccountPicker$AccountChooserOptions):boolean
        // invoke: android.os.Bundle.isEmpty():boolean
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Bundle):android.content.Intent
    }
}
