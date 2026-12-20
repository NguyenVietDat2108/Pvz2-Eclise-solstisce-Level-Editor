package com.popcap.SexyAppFramework.GooglePlay;
// SourceFile: BaseGameActivity.java from classes2.dex
public abstract class BaseGameActivity extends androidx.fragment.app.FragmentActivity implements com.popcap.SexyAppFramework.GooglePlay.GameHelper$GameHelperListener {
    public static final int CLIENT_ALL;
    public static final int CLIENT_GAMES;
    public static final int CLIENT_SNAPSHOT;
    private static final java.lang.String TAG;
    protected boolean mDebugLog;
    protected com.popcap.SexyAppFramework.GooglePlay.GameHelper mHelper;
    protected int mRequestedClients;

    protected <init>():void {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity->mRequestedClients:int
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity->mDebugLog:boolean
        // invoke: androidx.fragment.app.FragmentActivity.<init>():void
    }
    protected <init>(int):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity->mRequestedClients:int
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity->mDebugLog:boolean
        // invoke: androidx.fragment.app.FragmentActivity.<init>():void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity.setRequestedClients(int):void
    }
    protected beginUserInitiatedSignIn():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity->mHelper:com.popcap.SexyAppFramework.GooglePlay.GameHelper
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.beginUserInitiatedSignIn():void
    }
    protected enableDebugLog(boolean):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity->mDebugLog:boolean
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity->mHelper:com.popcap.SexyAppFramework.GooglePlay.GameHelper
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.enableDebugLog(boolean):void
    }
    protected enableDebugLog(boolean, java.lang.String):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // const-string: "BaseGameActivity"
        // const-string: "BaseGameActivity.enabledDebugLog(bool,String) is deprecated. Use enableDebugLog(boolean)"
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity.enableDebugLog(boolean):void
    }
    protected getApiClient():com.google.android.gms.common.api.GoogleApiClient {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity->mHelper:com.popcap.SexyAppFramework.GooglePlay.GameHelper
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.getApiClient():com.google.android.gms.common.api.GoogleApiClient
    }
    public getGameHelper():com.popcap.SexyAppFramework.GooglePlay.GameHelper {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // type-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity->mHelper:com.popcap.SexyAppFramework.GooglePlay.GameHelper
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity->mRequestedClients:int
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity->mHelper:com.popcap.SexyAppFramework.GooglePlay.GameHelper
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity->mDebugLog:boolean
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity->mHelper:com.popcap.SexyAppFramework.GooglePlay.GameHelper
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.<init>(android.app.Activity, int):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.enableDebugLog(boolean):void
    }
    protected getInvitationId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity->mHelper:com.popcap.SexyAppFramework.GooglePlay.GameHelper
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.getInvitationId():java.lang.String
    }
    protected getSignInError():com.popcap.SexyAppFramework.GooglePlay.GameHelper$SignInFailureReason {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity->mHelper:com.popcap.SexyAppFramework.GooglePlay.GameHelper
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.getSignInError():com.popcap.SexyAppFramework.GooglePlay.GameHelper$SignInFailureReason
    }
    protected hasSignInError():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity->mHelper:com.popcap.SexyAppFramework.GooglePlay.GameHelper
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.hasSignInError():boolean
    }
    protected isSignedIn():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity->mHelper:com.popcap.SexyAppFramework.GooglePlay.GameHelper
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.isSignedIn():boolean
    }
    protected onActivityResult(int, int, android.content.Intent):void {
        // registers=5, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity->mHelper:com.popcap.SexyAppFramework.GooglePlay.GameHelper
        // invoke: androidx.fragment.app.FragmentActivity.onActivityResult(int, int, android.content.Intent):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.onActivityResult(int, int, android.content.Intent):void
    }
    protected onCreate(android.os.Bundle):void {
        // registers=2, insnsUnits=16, instructions=7, tries=0
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity->mHelper:com.popcap.SexyAppFramework.GooglePlay.GameHelper
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity->mHelper:com.popcap.SexyAppFramework.GooglePlay.GameHelper
        // invoke: androidx.fragment.app.FragmentActivity.onCreate(android.os.Bundle):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity.getGameHelper():com.popcap.SexyAppFramework.GooglePlay.GameHelper
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.setup(com.popcap.SexyAppFramework.GooglePlay.GameHelper$GameHelperListener):void
    }
    protected onStart():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity->mHelper:com.popcap.SexyAppFramework.GooglePlay.GameHelper
        // invoke: androidx.fragment.app.FragmentActivity.onStart():void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.onStart(android.app.Activity):void
    }
    protected onStop():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity->mHelper:com.popcap.SexyAppFramework.GooglePlay.GameHelper
        // invoke: androidx.fragment.app.FragmentActivity.onStop():void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.onStop():void
    }
    protected reconnectClient():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity->mHelper:com.popcap.SexyAppFramework.GooglePlay.GameHelper
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.reconnectClient():void
    }
    protected setRequestedClients(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity->mRequestedClients:int
    }
    protected showAlert(java.lang.String):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity->mHelper:com.popcap.SexyAppFramework.GooglePlay.GameHelper
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.makeSimpleDialog(java.lang.String):android.app.Dialog
        // invoke: android.app.Dialog.show():void
    }
    protected showAlert(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity->mHelper:com.popcap.SexyAppFramework.GooglePlay.GameHelper
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.makeSimpleDialog(java.lang.String, java.lang.String):android.app.Dialog
        // invoke: android.app.Dialog.show():void
    }
    protected signOut():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.BaseGameActivity->mHelper:com.popcap.SexyAppFramework.GooglePlay.GameHelper
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.signOut():void
    }
}
