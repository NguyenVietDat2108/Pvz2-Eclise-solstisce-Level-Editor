package com.google.android.gms.auth.api.signin;
// from classes.dex
public final class GoogleSignIn {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getAccountForExtension(android.content.Context, com.google.android.gms.auth.api.signin.GoogleSignInOptionsExtension):com.google.android.gms.auth.api.signin.GoogleSignInAccount {
        // registers=3, insnsUnits=33, instructions=16, tries=0
        // const-string: "please provide a valid Context object"
        // const-string: "please provide valid GoogleSignInOptionsExtension"
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignIn.getLastSignedInAccount(android.content.Context):com.google.android.gms.auth.api.signin.GoogleSignInAccount
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.createDefault():com.google.android.gms.auth.api.signin.GoogleSignInAccount
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptionsExtension.getImpliedScopes():java.util.List
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignIn.zzc(java.util.List):com.google.android.gms.common.api.Scope[]
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.requestExtraScopes(com.google.android.gms.common.api.Scope[]):com.google.android.gms.auth.api.signin.GoogleSignInAccount
    }
    public static getAccountForScopes(android.content.Context, com.google.android.gms.common.api.Scope, com.google.android.gms.common.api.Scope[]):com.google.android.gms.auth.api.signin.GoogleSignInAccount {
        // registers=5, insnsUnits=33, instructions=16, tries=0
        // const-string: "please provide a valid Context object"
        // const-string: "please provide at least one valid scope"
        // type-ref: com.google.android.gms.common.api.Scope[]
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignIn.getLastSignedInAccount(android.content.Context):com.google.android.gms.auth.api.signin.GoogleSignInAccount
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.createDefault():com.google.android.gms.auth.api.signin.GoogleSignInAccount
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.requestExtraScopes(com.google.android.gms.common.api.Scope[]):com.google.android.gms.auth.api.signin.GoogleSignInAccount
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.requestExtraScopes(com.google.android.gms.common.api.Scope[]):com.google.android.gms.auth.api.signin.GoogleSignInAccount
    }
    public static getClient(android.app.Activity, com.google.android.gms.auth.api.signin.GoogleSignInOptions):com.google.android.gms.auth.api.signin.GoogleSignInClient {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.auth.api.signin.GoogleSignInClient
        // type-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInClient.<init>(android.app.Activity, com.google.android.gms.auth.api.signin.GoogleSignInOptions):void
    }
    public static getClient(android.content.Context, com.google.android.gms.auth.api.signin.GoogleSignInOptions):com.google.android.gms.auth.api.signin.GoogleSignInClient {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.auth.api.signin.GoogleSignInClient
        // type-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInClient.<init>(android.content.Context, com.google.android.gms.auth.api.signin.GoogleSignInOptions):void
    }
    public static getLastSignedInAccount(android.content.Context):com.google.android.gms.auth.api.signin.GoogleSignInAccount {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.auth.api.signin.internal.zzp.zzd(android.content.Context):com.google.android.gms.auth.api.signin.internal.zzp
        // invoke: com.google.android.gms.auth.api.signin.internal.zzp.zzh():com.google.android.gms.auth.api.signin.GoogleSignInAccount
    }
    public static getSignedInAccountFromIntent(android.content.Intent):com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=56, instructions=30, tries=0
        // field-ref: com.google.android.gms.common.api.Status->RESULT_INTERNAL_ERROR:com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.auth.api.signin.internal.zzh.getSignInResultFromIntent(android.content.Intent):com.google.android.gms.auth.api.signin.GoogleSignInResult
        // invoke: com.google.android.gms.common.internal.ApiExceptionUtil.fromStatus(com.google.android.gms.common.api.Status):com.google.android.gms.common.api.ApiException
        // invoke: com.google.android.gms.tasks.Tasks.forException(java.lang.Exception):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInResult.getStatus():com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.Status.isSuccess():boolean
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInResult.getSignInAccount():com.google.android.gms.auth.api.signin.GoogleSignInAccount
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInResult.getSignInAccount():com.google.android.gms.auth.api.signin.GoogleSignInAccount
        // invoke: com.google.android.gms.tasks.Tasks.forResult(java.lang.Object):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInResult.getStatus():com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.internal.ApiExceptionUtil.fromStatus(com.google.android.gms.common.api.Status):com.google.android.gms.common.api.ApiException
        // invoke: com.google.android.gms.tasks.Tasks.forException(java.lang.Exception):com.google.android.gms.tasks.Task
    }
    public static hasPermissions(com.google.android.gms.auth.api.signin.GoogleSignInAccount, com.google.android.gms.auth.api.signin.GoogleSignInOptionsExtension):boolean {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "Please provide a non-null GoogleSignInOptionsExtension"
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptionsExtension.getImpliedScopes():java.util.List
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignIn.zzc(java.util.List):com.google.android.gms.common.api.Scope[]
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignIn.hasPermissions(com.google.android.gms.auth.api.signin.GoogleSignInAccount, com.google.android.gms.common.api.Scope[]):boolean
    }
    public static hasPermissions(com.google.android.gms.auth.api.signin.GoogleSignInAccount, com.google.android.gms.common.api.Scope[]):boolean {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // type-ref: java.util.HashSet
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.Collections.addAll(java.util.Collection, java.lang.Object[]):boolean
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.getGrantedScopes():java.util.Set
        // invoke: java.util.Set.containsAll(java.util.Collection):boolean
    }
    public static requestPermissions(android.app.Activity, int, com.google.android.gms.auth.api.signin.GoogleSignInAccount, com.google.android.gms.auth.api.signin.GoogleSignInOptionsExtension):void {
        // registers=5, insnsUnits=22, instructions=10, tries=0
        // const-string: "Please provide a non-null Activity"
        // const-string: "Please provide a non-null GoogleSignInOptionsExtension"
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptionsExtension.getImpliedScopes():java.util.List
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignIn.zzc(java.util.List):com.google.android.gms.common.api.Scope[]
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignIn.requestPermissions(android.app.Activity, int, com.google.android.gms.auth.api.signin.GoogleSignInAccount, com.google.android.gms.common.api.Scope[]):void
    }
    public static requestPermissions(android.app.Activity, int, com.google.android.gms.auth.api.signin.GoogleSignInAccount, com.google.android.gms.common.api.Scope[]):void {
        // registers=5, insnsUnits=18, instructions=8, tries=0
        // const-string: "Please provide a non-null Activity"
        // const-string: "Please provide at least one scope"
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignIn.zzc(android.app.Activity, com.google.android.gms.auth.api.signin.GoogleSignInAccount, com.google.android.gms.common.api.Scope[]):android.content.Intent
        // invoke: android.app.Activity.startActivityForResult(android.content.Intent, int):void
    }
    public static requestPermissions(androidx.fragment.app.Fragment, int, com.google.android.gms.auth.api.signin.GoogleSignInAccount, com.google.android.gms.auth.api.signin.GoogleSignInOptionsExtension):void {
        // registers=5, insnsUnits=22, instructions=10, tries=0
        // const-string: "Please provide a non-null Fragment"
        // const-string: "Please provide a non-null GoogleSignInOptionsExtension"
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptionsExtension.getImpliedScopes():java.util.List
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignIn.zzc(java.util.List):com.google.android.gms.common.api.Scope[]
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignIn.requestPermissions(androidx.fragment.app.Fragment, int, com.google.android.gms.auth.api.signin.GoogleSignInAccount, com.google.android.gms.common.api.Scope[]):void
    }
    public static requestPermissions(androidx.fragment.app.Fragment, int, com.google.android.gms.auth.api.signin.GoogleSignInAccount, com.google.android.gms.common.api.Scope[]):void {
        // registers=5, insnsUnits=22, instructions=10, tries=0
        // const-string: "Please provide a non-null Fragment"
        // const-string: "Please provide at least one scope"
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.fragment.app.Fragment.getActivity():androidx.fragment.app.FragmentActivity
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignIn.zzc(android.app.Activity, com.google.android.gms.auth.api.signin.GoogleSignInAccount, com.google.android.gms.common.api.Scope[]):android.content.Intent
        // invoke: androidx.fragment.app.Fragment.startActivityForResult(android.content.Intent, int):void
    }
    private static zzc(android.app.Activity, com.google.android.gms.auth.api.signin.GoogleSignInAccount, com.google.android.gms.common.api.Scope[]):android.content.Intent {
        // registers=5, insnsUnits=47, instructions=23, tries=0
        // type-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder
        // type-ref: com.google.android.gms.auth.api.signin.GoogleSignInClient
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder.<init>():void
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder.requestScopes(com.google.android.gms.common.api.Scope, com.google.android.gms.common.api.Scope[]):com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.getEmail():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.getEmail():java.lang.String
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder.setAccountName(java.lang.String):com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions$Builder.build():com.google.android.gms.auth.api.signin.GoogleSignInOptions
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInClient.<init>(android.app.Activity, com.google.android.gms.auth.api.signin.GoogleSignInOptions):void
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInClient.getSignInIntent():android.content.Intent
    }
    private static zzc(java.util.List):com.google.android.gms.common.api.Scope[] {
        // registers=2, insnsUnits=19, instructions=11, tries=0
        // type-ref: com.google.android.gms.common.api.Scope[]
        // type-ref: com.google.android.gms.common.api.Scope[]
        // type-ref: com.google.android.gms.common.api.Scope[]
        // invoke: java.util.List.size():int
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
    }
}
