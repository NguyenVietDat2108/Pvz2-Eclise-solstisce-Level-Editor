package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class ClientSettings {
    private final android.accounts.Account zaa;
    private final java.util.Set zab;
    private final java.util.Set zac;
    private final java.util.Map zad;
    private final int zae;
    private final android.view.View zaf;
    private final java.lang.String zag;
    private final java.lang.String zah;
    private final com.google.android.gms.signin.SignInOptions zai;
    private java.lang.Integer zaj;

    public <init>(android.accounts.Account, java.util.Set, java.util.Map, int, android.view.View, java.lang.String, java.lang.String, com.google.android.gms.signin.SignInOptions):void {
        // registers=19, insnsUnits=17, instructions=12, tries=0
        // invoke: com.google.android.gms.common.internal.ClientSettings.<init>(android.accounts.Account, java.util.Set, java.util.Map, int, android.view.View, java.lang.String, java.lang.String, com.google.android.gms.signin.SignInOptions, boolean):void
    }
    public <init>(android.accounts.Account, java.util.Set, java.util.Map, int, android.view.View, java.lang.String, java.lang.String, com.google.android.gms.signin.SignInOptions, boolean):void {
        // registers=10, insnsUnits=78, instructions=39, tries=0
        // type-ref: java.util.HashSet
        // type-ref: com.google.android.gms.common.internal.zab
        // field-ref: com.google.android.gms.common.internal.ClientSettings->zaa:android.accounts.Account
        // field-ref: com.google.android.gms.common.internal.ClientSettings->zab:java.util.Set
        // field-ref: com.google.android.gms.common.internal.ClientSettings->zad:java.util.Map
        // field-ref: com.google.android.gms.common.internal.ClientSettings->zaf:android.view.View
        // field-ref: com.google.android.gms.common.internal.ClientSettings->zae:int
        // field-ref: com.google.android.gms.common.internal.ClientSettings->zag:java.lang.String
        // field-ref: com.google.android.gms.common.internal.ClientSettings->zah:java.lang.String
        // field-ref: com.google.android.gms.signin.SignInOptions->zaa:com.google.android.gms.signin.SignInOptions
        // field-ref: com.google.android.gms.common.internal.ClientSettings->zai:com.google.android.gms.signin.SignInOptions
        // field-ref: com.google.android.gms.common.internal.zab->zaa:java.util.Set
        // field-ref: com.google.android.gms.common.internal.ClientSettings->zac:java.util.Set
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Collections.emptySet():java.util.Set
        // invoke: java.util.Collections.unmodifiableSet(java.util.Set):java.util.Set
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: java.util.HashSet.<init>(java.util.Collection):void
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Set.addAll(java.util.Collection):boolean
        // invoke: java.util.Collections.unmodifiableSet(java.util.Set):java.util.Set
    }
    public static createDefault(android.content.Context):com.google.android.gms.common.internal.ClientSettings {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.common.api.GoogleApiClient$Builder
        // invoke: com.google.android.gms.common.api.GoogleApiClient$Builder.<init>(android.content.Context):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient$Builder.buildClientSettings():com.google.android.gms.common.internal.ClientSettings
    }
    public getAccount():android.accounts.Account {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.ClientSettings->zaa:android.accounts.Account
    }
    public getAccountName():java.lang.String {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.internal.ClientSettings->zaa:android.accounts.Account
        // field-ref: android.accounts.Account->name:java.lang.String
    }
    public getAccountOrDefault():android.accounts.Account {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // const-string: "<<default account>>"
        // const-string: "com.google"
        // type-ref: android.accounts.Account
        // field-ref: com.google.android.gms.common.internal.ClientSettings->zaa:android.accounts.Account
        // invoke: android.accounts.Account.<init>(java.lang.String, java.lang.String):void
    }
    public getAllRequestedScopes():java.util.Set {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.ClientSettings->zac:java.util.Set
    }
    public getApplicableScopes(com.google.android.gms.common.api.Api):java.util.Set {
        // registers=4, insnsUnits=35, instructions=18, tries=0
        // type-ref: com.google.android.gms.common.internal.zab
        // type-ref: java.util.HashSet
        // field-ref: com.google.android.gms.common.internal.ClientSettings->zad:java.util.Map
        // field-ref: com.google.android.gms.common.internal.zab->zaa:java.util.Set
        // field-ref: com.google.android.gms.common.internal.ClientSettings->zab:java.util.Set
        // field-ref: com.google.android.gms.common.internal.zab->zaa:java.util.Set
        // field-ref: com.google.android.gms.common.internal.ClientSettings->zab:java.util.Set
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Set.isEmpty():boolean
        // invoke: java.util.HashSet.<init>(java.util.Collection):void
        // invoke: java.util.Set.addAll(java.util.Collection):boolean
    }
    public getGravityForPopups():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.ClientSettings->zae:int
    }
    public getRealClientPackageName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.ClientSettings->zag:java.lang.String
    }
    public getRequiredScopes():java.util.Set {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.ClientSettings->zab:java.util.Set
    }
    public getViewForPopups():android.view.View {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.ClientSettings->zaf:android.view.View
    }
    public final zaa():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.ClientSettings->zad:java.util.Map
    }
    public final zab():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.ClientSettings->zah:java.lang.String
    }
    public final zac():com.google.android.gms.signin.SignInOptions {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.ClientSettings->zai:com.google.android.gms.signin.SignInOptions
    }
    public final zad():java.lang.Integer {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.ClientSettings->zaj:java.lang.Integer
    }
    public final zae(java.lang.Integer):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.ClientSettings->zaj:java.lang.Integer
    }
}
