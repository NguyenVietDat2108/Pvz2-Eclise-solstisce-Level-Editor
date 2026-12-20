package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class ClientSettings$Builder {
    private android.accounts.Account zaa;
    private androidx.collection.ArraySet zab;
    private java.lang.String zac;
    private java.lang.String zad;
    private com.google.android.gms.signin.SignInOptions zae;

    public <init>():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.signin.SignInOptions->zaa:com.google.android.gms.signin.SignInOptions
        // field-ref: com.google.android.gms.common.internal.ClientSettings$Builder->zae:com.google.android.gms.signin.SignInOptions
        // invoke: java.lang.Object.<init>():void
    }
    public build():com.google.android.gms.common.internal.ClientSettings {
        // registers=12, insnsUnits=21, instructions=13, tries=0
        // type-ref: com.google.android.gms.common.internal.ClientSettings
        // field-ref: com.google.android.gms.common.internal.ClientSettings$Builder->zaa:android.accounts.Account
        // field-ref: com.google.android.gms.common.internal.ClientSettings$Builder->zab:androidx.collection.ArraySet
        // field-ref: com.google.android.gms.common.internal.ClientSettings$Builder->zac:java.lang.String
        // field-ref: com.google.android.gms.common.internal.ClientSettings$Builder->zad:java.lang.String
        // field-ref: com.google.android.gms.common.internal.ClientSettings$Builder->zae:com.google.android.gms.signin.SignInOptions
        // invoke: com.google.android.gms.common.internal.ClientSettings.<init>(android.accounts.Account, java.util.Set, java.util.Map, int, android.view.View, java.lang.String, java.lang.String, com.google.android.gms.signin.SignInOptions, boolean):void
    }
    public setRealClientPackageName(java.lang.String):com.google.android.gms.common.internal.ClientSettings$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.ClientSettings$Builder->zac:java.lang.String
    }
    public final zaa(android.accounts.Account):com.google.android.gms.common.internal.ClientSettings$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.ClientSettings$Builder->zaa:android.accounts.Account
    }
    public final zab(java.util.Collection):com.google.android.gms.common.internal.ClientSettings$Builder {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // type-ref: androidx.collection.ArraySet
        // field-ref: com.google.android.gms.common.internal.ClientSettings$Builder->zab:androidx.collection.ArraySet
        // field-ref: com.google.android.gms.common.internal.ClientSettings$Builder->zab:androidx.collection.ArraySet
        // field-ref: com.google.android.gms.common.internal.ClientSettings$Builder->zab:androidx.collection.ArraySet
        // invoke: androidx.collection.ArraySet.<init>():void
        // invoke: androidx.collection.ArraySet.addAll(java.util.Collection):boolean
    }
    public final zac(java.lang.String):com.google.android.gms.common.internal.ClientSettings$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.ClientSettings$Builder->zad:java.lang.String
    }
}
