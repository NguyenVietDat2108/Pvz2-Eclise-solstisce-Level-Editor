package com.popcap.SexyAppFramework.GooglePlay;
// SourceFile: GameHelper.java from classes2.dex
public class GameHelper implements com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener {
    public static final int CLIENT_ALL;
    public static final int CLIENT_DRIVE;
    public static final int CLIENT_GAMES;
    public static final int CLIENT_NONE;
    public static final int CLIENT_SNAPSHOT;
    static final int DEFAULT_MAX_SIGN_IN_ATTEMPTS;
    static final int RC_RESOLVE;
    static final int RC_UNUSED;
    static final java.lang.String TAG;
    private final java.lang.String GAMEHELPER_SHARED_PREFS;
    private final java.lang.String KEY_SIGN_IN_CANCELLATIONS;
    android.app.Activity mActivity;
    android.content.Context mAppContext;
    boolean mConnectOnStart;
    private boolean mConnecting;
    com.google.android.gms.common.ConnectionResult mConnectionResult;
    boolean mDebugLog;
    boolean mExpectingResolution;
    com.google.android.gms.games.Games$GamesOptions mGamesApiOptions;
    com.google.android.gms.common.api.GoogleApiClient mGoogleApiClient;
    com.google.android.gms.common.api.GoogleApiClient$Builder mGoogleApiClientBuilder;
    android.os.Handler mHandler;
    com.google.android.gms.games.multiplayer.Invitation mInvitation;
    com.popcap.SexyAppFramework.GooglePlay.GameHelper$GameHelperListener mListener;
    int mMaxAutoSignInAttempts;
    int mRequestedClients;
    java.util.ArrayList mRequests;
    private boolean mSetupDone;
    boolean mShowErrorDialogs;
    boolean mSignInCancelled;
    com.popcap.SexyAppFramework.GooglePlay.GameHelper$SignInFailureReason mSignInFailureReason;
    com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch mTurnBasedMatch;
    boolean mUserInitiatedSignIn;

    public <init>(android.app.Activity, int):void {
        // registers=6, insnsUnits=76, instructions=39, tries=0
        // const-string: "GAMEHELPER_SHARED_PREFS"
        // const-string: "KEY_SIGN_IN_CANCELLATIONS"
        // type-ref: android.os.Handler
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mSetupDone:boolean
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mConnecting:boolean
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mExpectingResolution:boolean
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mSignInCancelled:boolean
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mActivity:android.app.Activity
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mAppContext:android.content.Context
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mGoogleApiClientBuilder:com.google.android.gms.common.api.GoogleApiClient$Builder
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mGamesApiOptions:com.google.android.gms.games.Games$GamesOptions
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mGoogleApiClient:com.google.android.gms.common.api.GoogleApiClient
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mRequestedClients:int
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mConnectOnStart:boolean
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mUserInitiatedSignIn:boolean
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mConnectionResult:com.google.android.gms.common.ConnectionResult
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mSignInFailureReason:com.popcap.SexyAppFramework.GooglePlay.GameHelper$SignInFailureReason
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mShowErrorDialogs:boolean
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mDebugLog:boolean
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mListener:com.popcap.SexyAppFramework.GooglePlay.GameHelper$GameHelperListener
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mMaxAutoSignInAttempts:int
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->GAMEHELPER_SHARED_PREFS:java.lang.String
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->KEY_SIGN_IN_CANCELLATIONS:java.lang.String
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mActivity:android.app.Activity
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mAppContext:android.content.Context
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mRequestedClients:int
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mHandler:android.os.Handler
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.games.Games$GamesOptions.builder():com.google.android.gms.games.Games$GamesOptions$Builder
        // invoke: com.google.android.gms.games.Games$GamesOptions$Builder.build():com.google.android.gms.games.Games$GamesOptions
        // invoke: android.app.Activity.getApplicationContext():android.content.Context
        // invoke: android.os.Handler.<init>():void
    }
    private doApiOptionsPreCheck():void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // const-string: "GameHelper: you cannot call set*ApiOptions after the client builder has been created. Call it before calling createApiClientBuilder() or setup()."
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mGoogleApiClientBuilder:com.google.android.gms.common.api.GoogleApiClient$Builder
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.logError(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    static makeSimpleDialog(android.app.Activity, java.lang.String):android.app.Dialog {
        // registers=4, insnsUnits=25, instructions=12, tries=0
        // type-ref: android.app.AlertDialog$Builder
        // invoke: android.app.AlertDialog$Builder.<init>(android.content.Context, int):void
        // invoke: android.app.AlertDialog$Builder.setMessage(java.lang.CharSequence):android.app.AlertDialog$Builder
        // invoke: android.app.AlertDialog$Builder.setNeutralButton(int, android.content.DialogInterface$OnClickListener):android.app.AlertDialog$Builder
        // invoke: android.app.AlertDialog$Builder.create():android.app.AlertDialog
    }
    static makeSimpleDialog(android.app.Activity, java.lang.String, java.lang.String):android.app.Dialog {
        // registers=5, insnsUnits=29, instructions=14, tries=0
        // type-ref: android.app.AlertDialog$Builder
        // invoke: android.app.AlertDialog$Builder.<init>(android.content.Context, int):void
        // invoke: android.app.AlertDialog$Builder.setMessage(java.lang.CharSequence):android.app.AlertDialog$Builder
        // invoke: android.app.AlertDialog$Builder.setTitle(java.lang.CharSequence):android.app.AlertDialog$Builder
        // invoke: android.app.AlertDialog$Builder.setNeutralButton(int, android.content.DialogInterface$OnClickListener):android.app.AlertDialog$Builder
        // invoke: android.app.AlertDialog$Builder.create():android.app.AlertDialog
    }
    public static showFailureDialog(android.app.Activity, int, int):void {
        // registers=5, insnsUnits=106, instructions=50, tries=0
        // const-string: "GameHelper"
        // const-string: "*** No Activity. Can't show failure dialog!"
        // const-string: "No standard error dialog available. Making fallback dialog."
        // const-string: " "
        // type-ref: java.lang.StringBuilder
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.common.GooglePlayServicesUtil.getErrorDialog(int, android.app.Activity, int, android.content.DialogInterface$OnCancelListener):android.app.Dialog
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelperUtils.getString(android.content.Context, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelperUtils.errorCodeToString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.makeSimpleDialog(android.app.Activity, java.lang.String):android.app.Dialog
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelperUtils.getString(android.content.Context, int):java.lang.String
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.makeSimpleDialog(android.app.Activity, java.lang.String):android.app.Dialog
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelperUtils.getString(android.content.Context, int):java.lang.String
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.makeSimpleDialog(android.app.Activity, java.lang.String):android.app.Dialog
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelperUtils.getString(android.content.Context, int):java.lang.String
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.makeSimpleDialog(android.app.Activity, java.lang.String):android.app.Dialog
        // invoke: android.app.Dialog.show():void
    }
    assertConfigured(java.lang.String):void {
        // registers=4, insnsUnits=36, instructions=16, tries=0
        // const-string: "GameHelper error: Operation attempted without setup: "
        // const-string: ". The setup() method must be called before attempting any other operation."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mSetupDone:boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.logError(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public beginUserInitiatedSignIn():void {
        // registers=3, insnsUnits=74, instructions=35, tries=0
        // const-string: "beginUserInitiatedSignIn: resetting attempt count."
        // const-string: "beginUserInitiatedSignIn() called when already connected. Calling listener directly to notify of success."
        // const-string: "beginUserInitiatedSignIn() called when already connecting. Be patient! You can only call this method after you get an onSignInSucceeded() or onSignInFailed() callback. Suggestion: disable the sign-in button on startup and also when it's clicked, and re-enable when you get the callback."
        // const-string: "Starting USER-INITIATED sign-in flow."
        // const-string: "beginUserInitiatedSignIn: continuing pending sign-in flow."
        // const-string: "beginUserInitiatedSignIn: starting new sign-in flow."
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mSignInCancelled:boolean
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mConnectOnStart:boolean
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mGoogleApiClient:com.google.android.gms.common.api.GoogleApiClient
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mConnecting:boolean
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mUserInitiatedSignIn:boolean
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mConnectionResult:com.google.android.gms.common.ConnectionResult
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mConnecting:boolean
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mConnecting:boolean
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.resetSignInCancellations():void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.isConnected():boolean
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.logWarn(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.notifyListener(boolean):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.logWarn(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.resolveConnectionResult():void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.connect():void
    }
    public clearInvitation():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mInvitation:com.google.android.gms.games.multiplayer.Invitation
    }
    public clearRequests():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mRequests:java.util.ArrayList
    }
    public clearTurnBasedMatch():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mTurnBasedMatch:com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch
    }
    connect():void {
        // registers=2, insnsUnits=33, instructions=17, tries=0
        // const-string: "Already connected."
        // const-string: "Starting connection."
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mGoogleApiClient:com.google.android.gms.common.api.GoogleApiClient
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mConnecting:boolean
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mInvitation:com.google.android.gms.games.multiplayer.Invitation
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mTurnBasedMatch:com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mGoogleApiClient:com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.common.api.GoogleApiClient.isConnected():boolean
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.connect():void
    }
    public createApiClientBuilder():com.google.android.gms.common.api.GoogleApiClient$Builder {
        // registers=4, insnsUnits=63, instructions=29, tries=0
        // const-string: "GameHelper: you called GameHelper.createApiClientBuilder() after calling setup. You can only get a client builder BEFORE performing setup."
        // type-ref: com.google.android.gms.common.api.GoogleApiClient$Builder
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mSetupDone:boolean
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mActivity:android.app.Activity
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mRequestedClients:int
        // field-ref: com.google.android.gms.games.Games->API:com.google.android.gms.common.api.Api
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mGamesApiOptions:com.google.android.gms.games.Games$GamesOptions
        // field-ref: com.google.android.gms.games.Games->SCOPE_GAMES:com.google.android.gms.common.api.Scope
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mRequestedClients:int
        // field-ref: com.google.android.gms.drive.Drive->SCOPE_APPFOLDER:com.google.android.gms.common.api.Scope
        // field-ref: com.google.android.gms.drive.Drive->API:com.google.android.gms.common.api.Api
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mGoogleApiClientBuilder:com.google.android.gms.common.api.GoogleApiClient$Builder
        // invoke: com.google.android.gms.common.api.GoogleApiClient$Builder.<init>(android.content.Context, com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient$Builder.addApi(com.google.android.gms.common.api.Api, com.google.android.gms.common.api.Api$ApiOptions$HasOptions):com.google.android.gms.common.api.GoogleApiClient$Builder
        // invoke: com.google.android.gms.common.api.GoogleApiClient$Builder.addScope(com.google.android.gms.common.api.Scope):com.google.android.gms.common.api.GoogleApiClient$Builder
        // invoke: com.google.android.gms.common.api.GoogleApiClient$Builder.addScope(com.google.android.gms.common.api.Scope):com.google.android.gms.common.api.GoogleApiClient$Builder
        // invoke: com.google.android.gms.common.api.GoogleApiClient$Builder.addApi(com.google.android.gms.common.api.Api):com.google.android.gms.common.api.GoogleApiClient$Builder
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.logError(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    debugLog(java.lang.String):void {
        // registers=4, insnsUnits=27, instructions=12, tries=0
        // const-string: "GameHelper: "
        // const-string: "GameHelper"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mDebugLog:boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    public disconnect():void {
        // registers=3, insnsUnits=33, instructions=16, tries=0
        // const-string: "Disconnecting client."
        // const-string: "GameHelper"
        // const-string: "disconnect() called when client was already disconnected."
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mGoogleApiClient:com.google.android.gms.common.api.GoogleApiClient
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mGoogleApiClient:com.google.android.gms.common.api.GoogleApiClient
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mListener:com.popcap.SexyAppFramework.GooglePlay.GameHelper$GameHelperListener
        // invoke: com.google.android.gms.common.api.GoogleApiClient.isConnected():boolean
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.disconnect():void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper$GameHelperListener.onAuthStatusChanged(boolean):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public enableDebugLog(boolean):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "Debug log enabled."
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mDebugLog:boolean
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
    }
    public enableDebugLog(boolean, java.lang.String):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // const-string: "GameHelper"
        // const-string: "GameHelper.enableDebugLog(boolean,String) is deprecated. Use GameHelper.enableDebugLog(boolean)"
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.enableDebugLog(boolean):void
    }
    public getApiClient():com.google.android.gms.common.api.GoogleApiClient {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "No GoogleApiClient. Did you call setup()?"
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mGoogleApiClient:com.google.android.gms.common.api.GoogleApiClient
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public getInvitation():com.google.android.gms.games.multiplayer.Invitation {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "GameHelper"
        // const-string: "Warning: getInvitation() should only be called when signed in, that is, after getting onSignInSuceeded()"
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mGoogleApiClient:com.google.android.gms.common.api.GoogleApiClient
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mInvitation:com.google.android.gms.games.multiplayer.Invitation
        // invoke: com.google.android.gms.common.api.GoogleApiClient.isConnected():boolean
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public getInvitationId():java.lang.String {
        // registers=3, insnsUnits=26, instructions=14, tries=0
        // const-string: "GameHelper"
        // const-string: "Warning: getInvitationId() should only be called when signed in, that is, after getting onSignInSuceeded()"
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mGoogleApiClient:com.google.android.gms.common.api.GoogleApiClient
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mInvitation:com.google.android.gms.games.multiplayer.Invitation
        // invoke: com.google.android.gms.common.api.GoogleApiClient.isConnected():boolean
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getInvitationId():java.lang.String
    }
    public getRequests():java.util.ArrayList {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "GameHelper"
        // const-string: "Warning: getRequests() should only be called when signed in, that is, after getting onSignInSuceeded()"
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mGoogleApiClient:com.google.android.gms.common.api.GoogleApiClient
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mRequests:java.util.ArrayList
        // invoke: com.google.android.gms.common.api.GoogleApiClient.isConnected():boolean
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    getSignInCancellations():int {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // const-string: "GAMEHELPER_SHARED_PREFS"
        // const-string: "KEY_SIGN_IN_CANCELLATIONS"
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mAppContext:android.content.Context
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getInt(java.lang.String, int):int
    }
    public getSignInError():com.popcap.SexyAppFramework.GooglePlay.GameHelper$SignInFailureReason {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mSignInFailureReason:com.popcap.SexyAppFramework.GooglePlay.GameHelper$SignInFailureReason
    }
    public getTurnBasedMatch():com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "GameHelper"
        // const-string: "Warning: getTurnBasedMatch() should only be called when signed in, that is, after getting onSignInSuceeded()"
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mGoogleApiClient:com.google.android.gms.common.api.GoogleApiClient
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mTurnBasedMatch:com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch
        // invoke: com.google.android.gms.common.api.GoogleApiClient.isConnected():boolean
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    giveUp(com.popcap.SexyAppFramework.GooglePlay.GameHelper$SignInFailureReason):void {
        // registers=4, insnsUnits=28, instructions=13, tries=0
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mConnectOnStart:boolean
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mSignInFailureReason:com.popcap.SexyAppFramework.GooglePlay.GameHelper$SignInFailureReason
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper$SignInFailureReason->mActivityResultCode:int
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mAppContext:android.content.Context
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mConnecting:boolean
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.disconnect():void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelperUtils.printMisconfiguredDebugInfo(android.content.Context):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.showFailureDialog():void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.notifyListener(boolean):void
    }
    public hasInvitation():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mInvitation:com.google.android.gms.games.multiplayer.Invitation
    }
    public hasRequests():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mRequests:java.util.ArrayList
    }
    public hasSignInError():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mSignInFailureReason:com.popcap.SexyAppFramework.GooglePlay.GameHelper$SignInFailureReason
    }
    public hasTurnBasedMatch():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mTurnBasedMatch:com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch
    }
    incrementSignInCancellations():int {
        // registers=5, insnsUnits=28, instructions=14, tries=0
        // const-string: "GAMEHELPER_SHARED_PREFS"
        // const-string: "KEY_SIGN_IN_CANCELLATIONS"
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mAppContext:android.content.Context
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.getSignInCancellations():int
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putInt(java.lang.String, int):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
    }
    public isConnecting():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mConnecting:boolean
    }
    public isSignedIn():boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mGoogleApiClient:com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.common.api.GoogleApiClient.isConnected():boolean
    }
    logError(java.lang.String):void {
        // registers=4, insnsUnits=23, instructions=10, tries=0
        // const-string: "*** GameHelper ERROR: "
        // const-string: "GameHelper"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    logWarn(java.lang.String):void {
        // registers=4, insnsUnits=23, instructions=10, tries=0
        // const-string: "!!! GameHelper WARNING: "
        // const-string: "GameHelper"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public makeSimpleDialog(java.lang.String):android.app.Dialog {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // const-string: "*** makeSimpleDialog failed: no current Activity!"
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mActivity:android.app.Activity
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.logError(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.makeSimpleDialog(android.app.Activity, java.lang.String):android.app.Dialog
    }
    public makeSimpleDialog(java.lang.String, java.lang.String):android.app.Dialog {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // const-string: "*** makeSimpleDialog failed: no current Activity!"
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mActivity:android.app.Activity
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.logError(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.makeSimpleDialog(android.app.Activity, java.lang.String, java.lang.String):android.app.Dialog
    }
    notifyListener(boolean):void {
        // registers=4, insnsUnits=54, instructions=26, tries=0
        // const-string: "Notifying LISTENER of sign-in "
        // const-string: "SUCCESS"
        // const-string: "FAILURE (error)"
        // const-string: "FAILURE (no error)"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mSignInFailureReason:com.popcap.SexyAppFramework.GooglePlay.GameHelper$SignInFailureReason
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mListener:com.popcap.SexyAppFramework.GooglePlay.GameHelper$GameHelperListener
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mListener:com.popcap.SexyAppFramework.GooglePlay.GameHelper$GameHelperListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper$GameHelperListener.onSignInSucceeded():void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper$GameHelperListener.onAuthStatusChanged(boolean):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper$GameHelperListener.onSignInFailed():void
    }
    public onActivityResult(int, int, android.content.Intent):void {
        // registers=6, insnsUnits=222, instructions=101, tries=0
        // const-string: "onActivityResult: req="
        // const-string: "RC_RESOLVE"
        // const-string: ", resp="
        // const-string: "onActivityResult: request code not meant for us. Ignoring."
        // const-string: "onActivityResult: ignoring because we are not connecting."
        // const-string: "onAR: Resolution was RESULT_OK, so connecting current client again."
        // const-string: "onAR: Resolution was RECONNECT_REQUIRED, so reconnecting."
        // const-string: "onAR: Got a cancellation result, so disconnecting."
        // const-string: "onAR: # of cancellations "
        // const-string: " --> "
        // const-string: ", max "
        // const-string: "onAR: responseCode="
        // const-string: ", so giving up."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper$SignInFailureReason
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mGoogleApiClient:com.google.android.gms.common.api.GoogleApiClient
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mExpectingResolution:boolean
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mConnecting:boolean
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mSignInCancelled:boolean
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mConnectOnStart:boolean
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mUserInitiatedSignIn:boolean
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mSignInFailureReason:com.popcap.SexyAppFramework.GooglePlay.GameHelper$SignInFailureReason
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mConnecting:boolean
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mGoogleApiClient:com.google.android.gms.common.api.GoogleApiClient
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mMaxAutoSignInAttempts:int
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mConnectionResult:com.google.android.gms.common.ConnectionResult
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelperUtils.activityResponseCodeToString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.disconnect():void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.connect():void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.connect():void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.disconnect():void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.getSignInCancellations():int
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.incrementSignInCancellations():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.notifyListener(boolean):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelperUtils.activityResponseCodeToString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.google.android.gms.common.ConnectionResult.getErrorCode():int
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper$SignInFailureReason.<init>(int, int):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.giveUp(com.popcap.SexyAppFramework.GooglePlay.GameHelper$SignInFailureReason):void
    }
    public onConnected(android.os.Bundle):void {
        // registers=4, insnsUnits=125, instructions=56, tries=0
        // const-string: "onConnected: connected!"
        // const-string: "onConnected: connection hint provided. Checking for invite."
        // const-string: "invitation"
        // const-string: "onConnected: connection hint has a room invite!"
        // const-string: "Invitation ID: "
        // const-string: "onConnected: connection hint has "
        // const-string: " request(s)"
        // const-string: "onConnected: connection hint provided. Checking for TBMP game."
        // const-string: "turn_based_match"
        // type-ref: com.google.android.gms.games.multiplayer.Invitation
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mInvitation:com.google.android.gms.games.multiplayer.Invitation
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mInvitation:com.google.android.gms.games.multiplayer.Invitation
        // field-ref: com.google.android.gms.games.Games->Requests:com.google.android.gms.games.request.Requests
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mRequests:java.util.ArrayList
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mRequests:java.util.ArrayList
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mTurnBasedMatch:com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getInvitationId():java.lang.String
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.gms.games.multiplayer.Invitation.getInvitationId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.google.android.gms.games.request.Requests.getGameRequestsFromBundle(android.os.Bundle):java.util.ArrayList
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.ArrayList.size():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.succeedSignIn():void
    }
    public onConnectionFailed(com.google.android.gms.common.ConnectionResult):void {
        // registers=7, insnsUnits=211, instructions=94, tries=0
        // const-string: "onConnectionFailed"
        // const-string: "Connection failure:"
        // const-string: "   - code: "
        // const-string: "   - resolvable: "
        // const-string: "   - details: "
        // const-string: "onConnectionFailed: WILL resolve because user initiated sign-in."
        // const-string: "onConnectionFailed WILL NOT resolve (user already cancelled once)."
        // const-string: "onConnectionFailed: WILL resolve because we have below the max# of attempts, "
        // const-string: " < "
        // const-string: "onConnectionFailed: Will NOT resolve; not user-initiated and max attempts reached: "
        // const-string: " >= "
        // const-string: "onConnectionFailed: since we won't resolve, failing now."
        // const-string: "onConnectionFailed: resolving problem..."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mConnectionResult:com.google.android.gms.common.ConnectionResult
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mConnectionResult:com.google.android.gms.common.ConnectionResult
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mConnectionResult:com.google.android.gms.common.ConnectionResult
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mConnectionResult:com.google.android.gms.common.ConnectionResult
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mUserInitiatedSignIn:boolean
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mSignInCancelled:boolean
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mMaxAutoSignInAttempts:int
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mMaxAutoSignInAttempts:int
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mMaxAutoSignInAttempts:int
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mConnectionResult:com.google.android.gms.common.ConnectionResult
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mConnecting:boolean
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.gms.common.ConnectionResult.getErrorCode():int
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelperUtils.errorCodeToString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.gms.common.ConnectionResult.hasResolution():boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.gms.common.ConnectionResult.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.getSignInCancellations():int
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.notifyListener(boolean):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.resolveConnectionResult():void
    }
    public onConnectionSuspended(int):void {
        // registers=4, insnsUnits=38, instructions=17, tries=0
        // const-string: "onConnectionSuspended, cause="
        // const-string: "Making extraordinary call to onSignInFailed callback"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mSignInFailureReason:com.popcap.SexyAppFramework.GooglePlay.GameHelper$SignInFailureReason
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mConnecting:boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.disconnect():void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.notifyListener(boolean):void
    }
    public onStart(android.app.Activity):void {
        // registers=3, insnsUnits=50, instructions=24, tries=0
        // const-string: "onStart"
        // const-string: "GameHelper"
        // const-string: "GameHelper: client was already connected on onStart()"
        // const-string: "Connecting client."
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mActivity:android.app.Activity
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mAppContext:android.content.Context
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mConnectOnStart:boolean
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mGoogleApiClient:com.google.android.gms.common.api.GoogleApiClient
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mConnecting:boolean
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mGoogleApiClient:com.google.android.gms.common.api.GoogleApiClient
        // invoke: android.app.Activity.getApplicationContext():android.content.Context
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.assertConfigured(java.lang.String):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.isConnected():boolean
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.connect():void
    }
    public onStop():void {
        // registers=2, insnsUnits=39, instructions=19, tries=0
        // const-string: "onStop"
        // const-string: "Disconnecting client due to onStop"
        // const-string: "Client already disconnected when we got onStop."
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mGoogleApiClient:com.google.android.gms.common.api.GoogleApiClient
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mGoogleApiClient:com.google.android.gms.common.api.GoogleApiClient
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mConnecting:boolean
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mActivity:android.app.Activity
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.assertConfigured(java.lang.String):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.isConnected():boolean
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.disconnect():void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
    }
    public reconnectClient():void {
        // registers=3, insnsUnits=30, instructions=14, tries=0
        // const-string: "GameHelper"
        // const-string: "reconnectClient() called when client is not connected."
        // const-string: "Reconnecting client."
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mGoogleApiClient:com.google.android.gms.common.api.GoogleApiClient
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mGoogleApiClient:com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.common.api.GoogleApiClient.isConnected():boolean
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.connect():void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.reconnect():void
    }
    public requestServerAuthCode(java.lang.String, com.popcap.SexyAppFramework.cloud.AuthCodeRequestCallback):void {
        // registers=5, insnsUnits=92, instructions=41, tries=1
        // const-string: ""
        // const-string: "Encountered error retriving GameServerAuthCode. Google Games might have already been logged out. Try logging out and logging in again. Cause: "
        // const-string: "Must be logged into GooglePlay before being able to get the GameServerAuthCode"
        // const-string: "E/GameHelper "
        // type-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper$1
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mGoogleApiClient:com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.isSignedIn():boolean
        // invoke: com.google.android.gms.games.Games.getGamesServerAuthCode(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):com.google.android.gms.common.api.PendingResult
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper$1.<init>(com.popcap.SexyAppFramework.GooglePlay.GameHelper, com.popcap.SexyAppFramework.cloud.AuthCodeRequestCallback):void
        // invoke: com.google.android.gms.common.api.PendingResult.setResultCallback(com.google.android.gms.common.api.ResultCallback):void
        // invoke: com.popcap.SexyAppFramework.cloud.AuthCodeRequestCallback.Native_AuthCodeRetrieved(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.logError(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.getInstance():com.google.firebase.crashlytics.FirebaseCrashlytics
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.recordException(java.lang.Throwable):void
        // invoke: com.popcap.SexyAppFramework.cloud.AuthCodeRequestCallback.Native_AuthCodeRetrieved(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.logError(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.getInstance():com.google.firebase.crashlytics.FirebaseCrashlytics
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.log(java.lang.String):void
    }
    resetSignInCancellations():void {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // const-string: "GAMEHELPER_SHARED_PREFS"
        // const-string: "KEY_SIGN_IN_CANCELLATIONS"
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mAppContext:android.content.Context
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putInt(java.lang.String, int):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
    }
    resolveConnectionResult():void {
        // registers=4, insnsUnits=91, instructions=42, tries=1
        // const-string: "We're already expecting the result of a previous resolution."
        // const-string: "resolveConnectionResult: trying to resolve result: "
        // const-string: "Result has resolution. Starting it."
        // const-string: "SendIntentException, so connecting again."
        // const-string: "resolveConnectionResult: result has no resolution. Giving up."
        // type-ref: java.lang.StringBuilder
        // type-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper$SignInFailureReason
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mExpectingResolution:boolean
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mConnectionResult:com.google.android.gms.common.ConnectionResult
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mConnectionResult:com.google.android.gms.common.ConnectionResult
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mActivity:android.app.Activity
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mExpectingResolution:boolean
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mConnectionResult:com.google.android.gms.common.ConnectionResult
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mActivity:android.app.Activity
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mConnectionResult:com.google.android.gms.common.ConnectionResult
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.google.android.gms.common.ConnectionResult.hasResolution():boolean
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.google.android.gms.common.ConnectionResult.startResolutionForResult(android.app.Activity, int):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.connect():void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.google.android.gms.common.ConnectionResult.getErrorCode():int
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper$SignInFailureReason.<init>(int):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.giveUp(com.popcap.SexyAppFramework.GooglePlay.GameHelper$SignInFailureReason):void
    }
    public setConnectOnStart(boolean):void {
        // registers=4, insnsUnits=23, instructions=10, tries=0
        // const-string: "Forcing mConnectOnStart="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mConnectOnStart:boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
    }
    public setGamesApiOptions(com.google.android.gms.games.Games$GamesOptions):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mGamesApiOptions:com.google.android.gms.games.Games$GamesOptions
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.doApiOptionsPreCheck():void
    }
    public setMaxAutoSignInAttempts(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mMaxAutoSignInAttempts:int
    }
    public setShowErrorDialogs(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mShowErrorDialogs:boolean
    }
    public setup(com.popcap.SexyAppFramework.GooglePlay.GameHelper$GameHelperListener):void {
        // registers=3, insnsUnits=61, instructions=29, tries=0
        // const-string: "Setup: requested clients: "
        // const-string: "GameHelper: you cannot call GameHelper.setup() more than once!"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mSetupDone:boolean
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mListener:com.popcap.SexyAppFramework.GooglePlay.GameHelper$GameHelperListener
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mRequestedClients:int
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mGoogleApiClientBuilder:com.google.android.gms.common.api.GoogleApiClient$Builder
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mGoogleApiClientBuilder:com.google.android.gms.common.api.GoogleApiClient$Builder
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mGoogleApiClient:com.google.android.gms.common.api.GoogleApiClient
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mGoogleApiClientBuilder:com.google.android.gms.common.api.GoogleApiClient$Builder
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mSetupDone:boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.createApiClientBuilder():com.google.android.gms.common.api.GoogleApiClient$Builder
        // invoke: com.google.android.gms.common.api.GoogleApiClient$Builder.build():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.logError(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public showFailureDialog():void {
        // registers=4, insnsUnits=47, instructions=22, tries=0
        // const-string: "Not showing error dialog because mShowErrorDialogs==false. Error was: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mSignInFailureReason:com.popcap.SexyAppFramework.GooglePlay.GameHelper$SignInFailureReason
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mSignInFailureReason:com.popcap.SexyAppFramework.GooglePlay.GameHelper$SignInFailureReason
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mShowErrorDialogs:boolean
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mActivity:android.app.Activity
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mSignInFailureReason:com.popcap.SexyAppFramework.GooglePlay.GameHelper$SignInFailureReason
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper$SignInFailureReason.getServiceErrorCode():int
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper$SignInFailureReason.getActivityResultCode():int
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.showFailureDialog(android.app.Activity, int, int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
    }
    public signOut():void {
        // registers=2, insnsUnits=46, instructions=22, tries=0
        // const-string: "signOut: was already disconnected, ignoring."
        // const-string: "Signing out from the Google API Client."
        // const-string: "Disconnecting client."
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mGoogleApiClient:com.google.android.gms.common.api.GoogleApiClient
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mRequestedClients:int
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mGoogleApiClient:com.google.android.gms.common.api.GoogleApiClient
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mConnectOnStart:boolean
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mConnecting:boolean
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mGoogleApiClient:com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.common.api.GoogleApiClient.isConnected():boolean
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.google.android.gms.games.Games.signOut(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.disconnect():void
    }
    succeedSignIn():void {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // const-string: "succeedSignIn"
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mSignInFailureReason:com.popcap.SexyAppFramework.GooglePlay.GameHelper$SignInFailureReason
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mConnectOnStart:boolean
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mUserInitiatedSignIn:boolean
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper->mConnecting:boolean
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.debugLog(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper.notifyListener(boolean):void
    }
}
