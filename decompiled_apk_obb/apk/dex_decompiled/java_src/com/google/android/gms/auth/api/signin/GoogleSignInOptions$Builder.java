package com.google.android.gms.auth.api.signin;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class GoogleSignInOptions$Builder {
    private java.util.Set zaa;
    private boolean zab;
    private boolean zac;
    private boolean zad;
    private java.lang.String zae;
    private android.accounts.Account zaf;
    private java.lang.String zag;
    private java.util.Map zah;
    private java.lang.String zai;

    public <init>():void {
        // registers=2, insnsUnits=18, instructions=8, tries=0
        // type-ref: java.util.HashSet
        // type-ref: java.util.HashMap
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zaa:java.util.Set
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zah:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public <init>(com.google.android.gms.auth.api.signin.GoogleSignInOptions):void {
        // registers=4, insnsUnits=84, instructions=40, tries=0
        // type-ref: java.util.HashSet
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashSet
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zaa:java.util.Set
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zah:java.util.Map
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zaa:java.util.Set
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zab:boolean
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zac:boolean
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zad:boolean
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zae:java.lang.String
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zaf:android.accounts.Account
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zag:java.lang.String
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zah:java.util.Map
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zai:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.zac(com.google.android.gms.auth.api.signin.GoogleSignInOptions):java.util.ArrayList
        // invoke: java.util.HashSet.<init>(java.util.Collection):void
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.zad(com.google.android.gms.auth.api.signin.GoogleSignInOptions):boolean
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.zae(com.google.android.gms.auth.api.signin.GoogleSignInOptions):boolean
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.zaf(com.google.android.gms.auth.api.signin.GoogleSignInOptions):boolean
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.zag(com.google.android.gms.auth.api.signin.GoogleSignInOptions):java.lang.String
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.zah(com.google.android.gms.auth.api.signin.GoogleSignInOptions):android.accounts.Account
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.zai(com.google.android.gms.auth.api.signin.GoogleSignInOptions):java.lang.String
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.zaj(com.google.android.gms.auth.api.signin.GoogleSignInOptions):java.util.ArrayList
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.zak(java.util.List):java.util.Map
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.zal(com.google.android.gms.auth.api.signin.GoogleSignInOptions):java.lang.String
    }
    private final zaa(java.lang.String):java.lang.String {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // const-string: "two different server client ids provided"
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zae:java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
    }
    public addExtension(com.google.android.gms.auth.api.signin.GoogleSignInOptionsExtension):com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder {
        // registers=5, insnsUnits=54, instructions=26, tries=0
        // const-string: "Only one extension per type may be added"
        // type-ref: com.google.android.gms.auth.api.signin.internal.GoogleSignInOptionsExtensionParcelable
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zah:java.util.Map
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zaa:java.util.Set
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zah:java.util.Map
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptionsExtension.getExtensionType():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptionsExtension.getImpliedScopes():java.util.List
        // invoke: java.util.Set.addAll(java.util.Collection):boolean
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptionsExtension.getExtensionType():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.auth.api.signin.internal.GoogleSignInOptionsExtensionParcelable.<init>(com.google.android.gms.auth.api.signin.GoogleSignInOptionsExtension):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public build():com.google.android.gms.auth.api.signin.GoogleSignInOptions {
        // registers=14, insnsUnits=78, instructions=39, tries=0
        // type-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zaa:java.util.Set
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zae:com.google.android.gms.common.api.Scope
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zaa:java.util.Set
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zad:com.google.android.gms.common.api.Scope
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zaa:java.util.Set
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zad:com.google.android.gms.common.api.Scope
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zad:boolean
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zaf:android.accounts.Account
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zaa:java.util.Set
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zaa:java.util.Set
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zaf:android.accounts.Account
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zad:boolean
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zab:boolean
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zac:boolean
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zae:java.lang.String
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zag:java.lang.String
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zah:java.util.Map
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zai:java.lang.String
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.util.Set.remove(java.lang.Object):boolean
        // invoke: java.util.Set.isEmpty():boolean
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder.requestId():com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.<init>(int, java.util.ArrayList, android.accounts.Account, boolean, boolean, boolean, java.lang.String, java.lang.String, java.util.Map, java.lang.String, com.google.android.gms.auth.api.signin.zac):void
    }
    public requestEmail():com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zaa:java.util.Set
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zab:com.google.android.gms.common.api.Scope
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    public requestId():com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zaa:java.util.Set
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zac:com.google.android.gms.common.api.Scope
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    public requestIdToken(java.lang.String):com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zad:boolean
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zae:java.lang.String
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder.zaa(java.lang.String):java.lang.String
    }
    public requestProfile():com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zaa:java.util.Set
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->zaa:com.google.android.gms.common.api.Scope
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    public requestScopes(com.google.android.gms.common.api.Scope, com.google.android.gms.common.api.Scope[]):com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zaa:java.util.Set
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zaa:java.util.Set
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.Set.addAll(java.util.Collection):boolean
    }
    public requestServerAuthCode(java.lang.String):com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder.requestServerAuthCode(java.lang.String, boolean):com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder
    }
    public requestServerAuthCode(java.lang.String, boolean):com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zab:boolean
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zae:java.lang.String
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zac:boolean
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder.zaa(java.lang.String):java.lang.String
    }
    public setAccountName(java.lang.String):com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // const-string: "com.google"
        // type-ref: android.accounts.Account
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zaf:android.accounts.Account
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: android.accounts.Account.<init>(java.lang.String, java.lang.String):void
    }
    public setHostedDomain(java.lang.String):com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zag:java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
    }
    public setLogSessionId(java.lang.String):com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder->zai:java.lang.String
    }
}
