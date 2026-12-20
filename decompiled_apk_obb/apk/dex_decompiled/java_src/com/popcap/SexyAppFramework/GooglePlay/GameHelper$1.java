package com.popcap.SexyAppFramework.GooglePlay;
// SourceFile: GameHelper.java from classes2.dex
class GameHelper$1 implements com.google.android.gms.common.api.ResultCallback {
    final com.popcap.SexyAppFramework.GooglePlay.GameHelper this$0;
    final com.popcap.SexyAppFramework.cloud.AuthCodeRequestCallback val$callback;

    <init>(com.popcap.SexyAppFramework.GooglePlay.GameHelper, com.popcap.SexyAppFramework.cloud.AuthCodeRequestCallback):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper$1->this$0:com.popcap.SexyAppFramework.GooglePlay.GameHelper
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper$1->val$callback:com.popcap.SexyAppFramework.cloud.AuthCodeRequestCallback
        // invoke: java.lang.Object.<init>():void
    }
    public onResult(com.google.android.gms.common.api.Result):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.games.Games$GetServerAuthCodeResult
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper$1.onResult(com.google.android.gms.games.Games$GetServerAuthCodeResult):void
    }
    public onResult(com.google.android.gms.games.Games$GetServerAuthCodeResult):void {
        // registers=5, insnsUnits=90, instructions=40, tries=0
        // const-string: ""
        // const-string: "Encountered error retriving GameServerAuthCode StatusCode: "
        // const-string: " Reason: "
        // const-string: "E/GameHelper "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper$1->val$callback:com.popcap.SexyAppFramework.cloud.AuthCodeRequestCallback
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper$1->val$callback:com.popcap.SexyAppFramework.cloud.AuthCodeRequestCallback
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper$1->this$0:com.popcap.SexyAppFramework.GooglePlay.GameHelper
        // invoke: com.google.android.gms.games.Games$GetServerAuthCodeResult.getStatus():com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.Status.isSuccess():boolean
        // invoke: com.google.android.gms.games.Games$GetServerAuthCodeResult.getCode():java.lang.String
        // invoke: com.popcap.SexyAppFramework.cloud.AuthCodeRequestCallback.Native_AuthCodeRetrieved(java.lang.String):void
        // invoke: com.google.android.gms.common.api.Status.getStatusCode():int
        // invoke: com.popcap.SexyAppFramework.cloud.AuthCodeRequestCallback.Native_AuthCodeRetrieved(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.gms.common.api.Status.getStatusMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.logError(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.getInstance():com.google.firebase.crashlytics.FirebaseCrashlytics
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.log(java.lang.String):void
    }
}
