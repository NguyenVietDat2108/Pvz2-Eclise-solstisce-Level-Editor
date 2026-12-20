package com.vungle.warren.ui.presenter;
// SourceFile: LocalAdPresenter.java from classes2.dex
public class LocalAdPresenter implements com.vungle.warren.ui.contract.LocalAdContract$LocalPresenter, com.vungle.warren.ui.view.WebViewAPI$WebClientErrorHandler {
    static final java.lang.String EXTRA_INCENTIVIZED_SENT;
    static final java.lang.String EXTRA_IN_POST;
    static final java.lang.String EXTRA_IS_MUTED;
    static final java.lang.String EXTRA_REPORT;
    static final java.lang.String EXTRA_VIDEO_POSITION;
    static final java.lang.String HTTPS_VUNGLE_COM_PRIVACY;
    public static final int INCENTIVIZED_TRESHOLD;
    static final java.lang.String TAG;
    private com.vungle.warren.ui.contract.LocalAdContract$LocalView adView;
    private boolean adViewed;
    private com.vungle.warren.model.Advertisement advertisement;
    private final com.vungle.warren.analytics.AdAnalytics analytics;
    private java.io.File assetDir;
    private com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener bus;
    private java.util.concurrent.atomic.AtomicBoolean busy;
    private java.util.LinkedList checkpointList;
    private final java.util.Map cookies;
    private java.lang.String dialogBody;
    private java.lang.String dialogClose;
    private java.lang.String dialogContinue;
    private java.lang.String dialogTitle;
    private int duration;
    private com.vungle.warren.ui.DurationRecorder durationRecorder;
    private com.vungle.warren.utility.AsyncFileUtils$ExistenceOperation fileExistenceOperation;
    private final java.lang.String[] impressionUrls;
    private boolean inPost;
    private java.util.concurrent.atomic.AtomicBoolean isDestroying;
    private boolean muted;
    private com.vungle.warren.model.Placement placement;
    private int progress;
    private com.vungle.warren.persistence.Repository$SaveCallback repoCallback;
    private com.vungle.warren.model.Report report;
    private com.vungle.warren.persistence.Repository repository;
    private final com.vungle.warren.utility.Scheduler scheduler;
    private java.util.concurrent.atomic.AtomicBoolean sendReportIncentivized;
    private com.vungle.warren.SessionData sessionData;
    private boolean userExitEnabled;
    private int videoPosition;
    private final com.vungle.warren.ui.view.WebViewAPI webViewAPI;

    public <init>(com.vungle.warren.model.Advertisement, com.vungle.warren.model.Placement, com.vungle.warren.persistence.Repository, com.vungle.warren.utility.Scheduler, com.vungle.warren.analytics.AdAnalytics, com.vungle.warren.ui.view.WebViewAPI, com.vungle.warren.ui.state.OptionsState, java.io.File, com.vungle.warren.SessionData, java.lang.String[]):void {
        // registers=13, insnsUnits=104, instructions=48, tries=0
        // const-string: "Are you sure?"
        // const-string: "If you exit now, you will not get your reward"
        // const-string: "Continue"
        // const-string: "Close"
        // type-ref: java.util.HashMap
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.LinkedList
        // type-ref: com.vungle.warren.ui.presenter.LocalAdPresenter$1
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->cookies:java.util.Map
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->dialogTitle:java.lang.String
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->dialogBody:java.lang.String
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->dialogContinue:java.lang.String
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->dialogClose:java.lang.String
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->sendReportIncentivized:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->isDestroying:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->checkpointList:java.util.LinkedList
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->repoCallback:com.vungle.warren.persistence.Repository$SaveCallback
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->busy:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->placement:com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->scheduler:com.vungle.warren.utility.Scheduler
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->analytics:com.vungle.warren.analytics.AdAnalytics
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->webViewAPI:com.vungle.warren.ui.view.WebViewAPI
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->assetDir:java.io.File
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->sessionData:com.vungle.warren.SessionData
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->impressionUrls:java.lang.String[]
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->checkpointList:java.util.LinkedList
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->checkpointList:java.util.LinkedList
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: java.util.LinkedList.<init>():void
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter$1.<init>(com.vungle.warren.ui.presenter.LocalAdPresenter):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: com.vungle.warren.model.Advertisement.getCheckpoints():java.util.List
        // invoke: com.vungle.warren.model.Advertisement.getCheckpoints():java.util.List
        // invoke: java.util.LinkedList.addAll(java.util.Collection):boolean
        // invoke: java.util.Collections.sort(java.util.List):void
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.loadData(com.vungle.warren.ui.state.OptionsState):void
    }
    static access$000(com.vungle.warren.ui.presenter.LocalAdPresenter, int):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.makeBusError(int):void
    }
    static access$100(com.vungle.warren.ui.presenter.LocalAdPresenter):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.closeAndReport():void
    }
    static access$200(com.vungle.warren.ui.presenter.LocalAdPresenter):com.vungle.warren.ui.contract.LocalAdContract$LocalView {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->adView:com.vungle.warren.ui.contract.LocalAdContract$LocalView
    }
    static access$300(com.vungle.warren.ui.presenter.LocalAdPresenter):com.vungle.warren.model.Advertisement {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->advertisement:com.vungle.warren.model.Advertisement
    }
    static access$400(com.vungle.warren.ui.presenter.LocalAdPresenter):com.vungle.warren.analytics.AdAnalytics {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->analytics:com.vungle.warren.analytics.AdAnalytics
    }
    static access$500(com.vungle.warren.ui.presenter.LocalAdPresenter):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->inPost:boolean
    }
    static access$502(com.vungle.warren.ui.presenter.LocalAdPresenter, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->inPost:boolean
    }
    static access$600(com.vungle.warren.ui.presenter.LocalAdPresenter):com.vungle.warren.persistence.Repository {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->repository:com.vungle.warren.persistence.Repository
    }
    static access$700(com.vungle.warren.ui.presenter.LocalAdPresenter):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.continueWithPostroll():void
    }
    static access$802(com.vungle.warren.ui.presenter.LocalAdPresenter, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->userExitEnabled:boolean
    }
    private closeAndReport():void {
        // registers=3, insnsUnits=39, instructions=19, tries=0
        // const-string: "LocalAdPresenter"
        // const-string: "Busy with closing"
        // const-string: "close"
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->busy:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->busy:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->scheduler:com.vungle.warren.utility.Scheduler
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->adView:com.vungle.warren.ui.contract.LocalAdContract$LocalView
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.reportAction(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.utility.Scheduler.cancelAll():void
        // invoke: com.vungle.warren.ui.contract.LocalAdContract$LocalView.close():void
    }
    private continueWithPostroll():void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->advertisement:com.vungle.warren.model.Advertisement
        // invoke: com.vungle.warren.model.Advertisement.hasPostroll():boolean
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.playPost():void
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.closeAndReport():void
    }
    private download():void {
        // registers=7, insnsUnits=158, instructions=75, tries=1
        // const-string: "LocalAdPresenter"
        // const-string: "cta"
        // const-string: ""
        // const-string: "postroll_click"
        // const-string: "click_url"
        // const-string: "video_click"
        // const-string: "download"
        // const-string: "CTA destination URL is not configured properly"
        // const-string: "open"
        // const-string: "adClick"
        // const-string: "Unable to find destination activity"
        // const-string: "#download"
        // const-string: "Download - Activity Not Found"
        // type-ref: java.lang.String[]
        // type-ref: com.vungle.warren.ui.PresenterAppLeftCallback
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.ui.presenter.LocalAdPresenter
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->analytics:com.vungle.warren.analytics.AdAnalytics
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->analytics:com.vungle.warren.analytics.AdAnalytics
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->analytics:com.vungle.warren.analytics.AdAnalytics
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->analytics:com.vungle.warren.analytics.AdAnalytics
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->adView:com.vungle.warren.ui.contract.LocalAdContract$LocalView
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->bus:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->placement:com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->bus:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->placement:com.vungle.warren.model.Placement
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.reportAction(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.model.Advertisement.getTpatUrls(java.lang.String):java.lang.String[]
        // invoke: com.vungle.warren.analytics.AdAnalytics.ping(java.lang.String[]):java.lang.String[]
        // invoke: com.vungle.warren.model.Advertisement.getTpatUrls(java.lang.String):java.lang.String[]
        // invoke: com.vungle.warren.analytics.AdAnalytics.ping(java.lang.String[]):java.lang.String[]
        // invoke: com.vungle.warren.model.Advertisement.getTpatUrls(java.lang.String):java.lang.String[]
        // invoke: com.vungle.warren.analytics.AdAnalytics.ping(java.lang.String[]):java.lang.String[]
        // invoke: com.vungle.warren.model.Advertisement.getCTAURL(boolean):java.lang.String
        // invoke: com.vungle.warren.analytics.AdAnalytics.ping(java.lang.String[]):java.lang.String[]
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.reportAction(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.model.Advertisement.getCTAURL(boolean):java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: com.vungle.warren.ui.PresenterAppLeftCallback.<init>(com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener, com.vungle.warren.model.Placement):void
        // invoke: com.vungle.warren.ui.contract.LocalAdContract$LocalView.open(java.lang.String, com.vungle.warren.utility.ActivityManager$LeftApplicationCallback):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.model.Placement.getId():java.lang.String
        // invoke: com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener.onNext(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
    }
    private handleWebViewException(int):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->adView:com.vungle.warren.ui.contract.LocalAdContract$LocalView
        // invoke: com.vungle.warren.ui.contract.LocalAdContract$LocalView.removeWebView():void
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.reportErrorAndCloseAd(int):void
    }
    private isWebPageBlank():boolean {
        // registers=3, insnsUnits=25, instructions=15, tries=0
        // const-string: "about:blank"
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->adView:com.vungle.warren.ui.contract.LocalAdContract$LocalView
        // invoke: com.vungle.warren.ui.contract.LocalAdContract$LocalView.getWebsiteUrl():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
    }
    private loadData(com.vungle.warren.ui.state.OptionsState):void {
        // registers=6, insnsUnits=92, instructions=46, tries=0
        // const-string: "incentivizedTextSetByPub"
        // const-string: "consentIsImportantToVungle"
        // const-string: "configSettings"
        // const-string: "saved_report"
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.vungle.warren.model.Report
        // type-ref: com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->cookies:java.util.Map
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->cookies:java.util.Map
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->cookies:java.util.Map
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->report:com.vungle.warren.model.Report
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.ui.state.OptionsState.getString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
    }
    private makeBusError(int):void {
        // registers=4, insnsUnits=19, instructions=9, tries=0
        // type-ref: com.vungle.warren.error.VungleException
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->bus:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->placement:com.vungle.warren.model.Placement
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.model.Placement.getId():java.lang.String
        // invoke: com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener.onError(com.vungle.warren.error.VungleException, java.lang.String):void
    }
    private needShowGDPR(com.vungle.warren.model.Cookie):boolean {
        // registers=3, insnsUnits=32, instructions=18, tries=0
        // const-string: "is_country_data_protected"
        // const-string: "consent_status"
        // const-string: "unknown"
        // invoke: com.vungle.warren.model.Cookie.getBoolean(java.lang.String):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.vungle.warren.model.Cookie.getString(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    private playPost():void {
        // registers=4, insnsUnits=54, instructions=24, tries=0
        // const-string: "index.html"
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.ui.presenter.LocalAdPresenter$2
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->assetDir:java.io.File
        // field-ref: java.io.File->separator:java.lang.String
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->fileExistenceOperation:com.vungle.warren.utility.AsyncFileUtils$ExistenceOperation
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter$2.<init>(com.vungle.warren.ui.presenter.LocalAdPresenter, java.io.File):void
        // invoke: com.vungle.warren.utility.AsyncFileUtils.isFileExistAsync(java.io.File, com.vungle.warren.utility.AsyncFileUtils$FileExistCallback):com.vungle.warren.utility.AsyncFileUtils$ExistenceOperation
    }
    private prepare(com.vungle.warren.ui.state.OptionsState):void {
        // registers=10, insnsUnits=120, instructions=59, tries=0
        // const-string: "incentivizedTextSetByPub"
        // const-string: "userID"
        // const-string: "start"
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.vungle.warren.model.Report
        // type-ref: com.vungle.warren.ui.DurationRecorder
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->cookies:java.util.Map
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->placement:com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->sessionData:com.vungle.warren.SessionData
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->repoCallback:com.vungle.warren.persistence.Repository$SaveCallback
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->durationRecorder:com.vungle.warren.ui.DurationRecorder
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->repoCallback:com.vungle.warren.persistence.Repository$SaveCallback
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->durationRecorder:com.vungle.warren.ui.DurationRecorder
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->webViewAPI:com.vungle.warren.ui.view.WebViewAPI
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->adView:com.vungle.warren.ui.contract.LocalAdContract$LocalView
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->bus:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->placement:com.vungle.warren.model.Placement
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.restoreFromSave(com.vungle.warren.ui.state.OptionsState):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.model.Cookie.getString(java.lang.String):java.lang.String
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.vungle.warren.model.Report.<init>(com.vungle.warren.model.Advertisement, com.vungle.warren.model.Placement, long, java.lang.String, com.vungle.warren.SessionData):void
        // invoke: com.vungle.warren.model.Advertisement.getTtDownload():long
        // invoke: com.vungle.warren.model.Report.setTtDownload(long):void
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object, com.vungle.warren.persistence.Repository$SaveCallback):void
        // invoke: com.vungle.warren.ui.DurationRecorder.<init>(com.vungle.warren.model.Report, com.vungle.warren.persistence.Repository, com.vungle.warren.persistence.Repository$SaveCallback):void
        // invoke: com.vungle.warren.ui.view.WebViewAPI.setErrorHandler(com.vungle.warren.ui.view.WebViewAPI$WebClientErrorHandler):void
        // invoke: com.vungle.warren.model.Advertisement.isCtaOverlayEnabled():boolean
        // invoke: com.vungle.warren.model.Advertisement.getCtaClickArea():boolean
        // invoke: com.vungle.warren.ui.contract.LocalAdContract$LocalView.showCTAOverlay(boolean, boolean):void
        // invoke: com.vungle.warren.model.Placement.getId():java.lang.String
        // invoke: com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener.onNext(java.lang.String, java.lang.String, java.lang.String):void
    }
    private reportError(java.lang.String):void {
        // registers=4, insnsUnits=46, instructions=21, tries=0
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->repoCallback:com.vungle.warren.persistence.Repository$SaveCallback
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->inPost:boolean
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->adView:com.vungle.warren.ui.contract.LocalAdContract$LocalView
        // invoke: com.vungle.warren.model.Report.recordError(java.lang.String):void
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object, com.vungle.warren.persistence.Repository$SaveCallback):void
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.makeBusError(int):void
        // invoke: com.vungle.warren.model.Advertisement.hasPostroll():boolean
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.playPost():void
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.makeBusError(int):void
        // invoke: com.vungle.warren.ui.contract.LocalAdContract$LocalView.close():void
    }
    private reportErrorAndCloseAd(int):void {
        // registers=5, insnsUnits=42, instructions=18, tries=0
        // const-string: "WebViewException: "
        // type-ref: com.vungle.warren.ui.presenter.LocalAdPresenter
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.error.VungleException
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.makeBusError(int):void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.error.VungleException.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.closeAndReport():void
    }
    private showDialog(java.lang.String, java.lang.String, java.lang.String, java.lang.String, android.content.DialogInterface$OnClickListener):void {
        // registers=13, insnsUnits=16, instructions=10, tries=0
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->adView:com.vungle.warren.ui.contract.LocalAdContract$LocalView
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->adView:com.vungle.warren.ui.contract.LocalAdContract$LocalView
        // invoke: com.vungle.warren.ui.contract.LocalAdContract$LocalView.pauseVideo():void
        // invoke: com.vungle.warren.ui.contract.LocalAdContract$LocalView.showDialog(java.lang.String, java.lang.String, java.lang.String, java.lang.String, android.content.DialogInterface$OnClickListener):void
    }
    private showGDPR(com.vungle.warren.model.Cookie):void {
        // registers=8, insnsUnits=71, instructions=34, tries=0
        // const-string: "consent_status"
        // const-string: "opted_out_by_timeout"
        // const-string: "timestamp"
        // const-string: "consent_source"
        // const-string: "vungle_modal"
        // const-string: "consent_title"
        // const-string: "consent_message"
        // const-string: "button_accept"
        // const-string: "button_deny"
        // type-ref: com.vungle.warren.ui.presenter.LocalAdPresenter$3
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->repoCallback:com.vungle.warren.persistence.Repository$SaveCallback
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter$3.<init>(com.vungle.warren.ui.presenter.LocalAdPresenter, com.vungle.warren.model.Cookie):void
        // invoke: com.vungle.warren.model.Cookie.putValue(java.lang.String, java.lang.Object):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.vungle.warren.model.Cookie.putValue(java.lang.String, java.lang.Object):void
        // invoke: com.vungle.warren.model.Cookie.putValue(java.lang.String, java.lang.Object):void
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object, com.vungle.warren.persistence.Repository$SaveCallback):void
        // invoke: com.vungle.warren.model.Cookie.getString(java.lang.String):java.lang.String
        // invoke: com.vungle.warren.model.Cookie.getString(java.lang.String):java.lang.String
        // invoke: com.vungle.warren.model.Cookie.getString(java.lang.String):java.lang.String
        // invoke: com.vungle.warren.model.Cookie.getString(java.lang.String):java.lang.String
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.showDialog(java.lang.String, java.lang.String, java.lang.String, java.lang.String, android.content.DialogInterface$OnClickListener):void
    }
    private showIncetivizedDialog():void {
        // registers=11, insnsUnits=94, instructions=51, tries=0
        // const-string: "incentivizedTextSetByPub"
        // const-string: "title"
        // const-string: "body"
        // const-string: "continue"
        // const-string: "close"
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.vungle.warren.ui.presenter.LocalAdPresenter$4
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->dialogTitle:java.lang.String
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->dialogBody:java.lang.String
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->dialogContinue:java.lang.String
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->dialogClose:java.lang.String
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->cookies:java.util.Map
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->dialogTitle:java.lang.String
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->dialogBody:java.lang.String
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->dialogContinue:java.lang.String
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->dialogClose:java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.model.Cookie.getString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.vungle.warren.model.Cookie.getString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.vungle.warren.model.Cookie.getString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.vungle.warren.model.Cookie.getString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter$4.<init>(com.vungle.warren.ui.presenter.LocalAdPresenter):void
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.showDialog(java.lang.String, java.lang.String, java.lang.String, java.lang.String, android.content.DialogInterface$OnClickListener):void
    }
    public attach(com.vungle.warren.ui.contract.AdContract$AdView, com.vungle.warren.ui.state.OptionsState):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.vungle.warren.ui.contract.LocalAdContract$LocalView
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.attach(com.vungle.warren.ui.contract.LocalAdContract$LocalView, com.vungle.warren.ui.state.OptionsState):void
    }
    public attach(com.vungle.warren.ui.contract.LocalAdContract$LocalView, com.vungle.warren.ui.state.OptionsState):void {
        // registers=9, insnsUnits=130, instructions=72, tries=0
        // const-string: "attach"
        // const-string: "Requested Orientation "
        // const-string: "LocalAdPresenter"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->isDestroying:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->adView:com.vungle.warren.ui.contract.LocalAdContract$LocalView
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->bus:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->placement:com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->muted:boolean
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->userExitEnabled:boolean
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->advertisement:com.vungle.warren.model.Advertisement
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: com.vungle.warren.ui.contract.LocalAdContract$LocalView.setPresenter(com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter):void
        // invoke: com.vungle.warren.model.Advertisement.getCreativeId():java.lang.String
        // invoke: com.vungle.warren.model.Placement.getId():java.lang.String
        // invoke: com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener.onNext(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.model.Advertisement.getAdConfig():com.vungle.warren.AdConfig
        // invoke: com.vungle.warren.AdConfig.getSettings():int
        // invoke: com.vungle.warren.model.Advertisement.getAdConfig():com.vungle.warren.AdConfig
        // invoke: com.vungle.warren.AdConfig.getAdOrientation():int
        // invoke: com.vungle.warren.model.Advertisement.getOrientation():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.ui.contract.LocalAdContract$LocalView.setOrientation(int):void
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.prepare(com.vungle.warren.ui.state.OptionsState):void
    }
    public detach(int):void {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->fileExistenceOperation:com.vungle.warren.utility.AsyncFileUtils$ExistenceOperation
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->adView:com.vungle.warren.ui.contract.LocalAdContract$LocalView
        // invoke: com.vungle.warren.utility.AsyncFileUtils$ExistenceOperation.cancel():void
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.stop(int):void
        // invoke: com.vungle.warren.ui.contract.LocalAdContract$LocalView.destroyAdView(long):void
    }
    public generateSaveState(com.vungle.warren.ui.state.OptionsState):void {
        // registers=5, insnsUnits=77, instructions=38, tries=0
        // const-string: "saved_report"
        // const-string: "incentivized_sent"
        // const-string: "in_post_roll"
        // const-string: "is_muted_mode"
        // const-string: "videoPosition"
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->repoCallback:com.vungle.warren.persistence.Repository$SaveCallback
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->sendReportIncentivized:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->inPost:boolean
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->muted:boolean
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->adView:com.vungle.warren.ui.contract.LocalAdContract$LocalView
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->adView:com.vungle.warren.ui.contract.LocalAdContract$LocalView
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->videoPosition:int
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object, com.vungle.warren.persistence.Repository$SaveCallback):void
        // invoke: com.vungle.warren.model.Report.getId():java.lang.String
        // invoke: com.vungle.warren.ui.state.OptionsState.put(java.lang.String, java.lang.String):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: com.vungle.warren.ui.state.OptionsState.put(java.lang.String, boolean):void
        // invoke: com.vungle.warren.ui.state.OptionsState.put(java.lang.String, boolean):void
        // invoke: com.vungle.warren.ui.state.OptionsState.put(java.lang.String, boolean):void
        // invoke: com.vungle.warren.ui.contract.LocalAdContract$LocalView.isVideoPlaying():boolean
        // invoke: com.vungle.warren.ui.contract.LocalAdContract$LocalView.getVideoPosition():int
        // invoke: com.vungle.warren.ui.state.OptionsState.put(java.lang.String, int):void
    }
    public handleExit():boolean {
        // registers=5, insnsUnits=55, instructions=29, tries=0
        // const-string: "video_close"
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->inPost:boolean
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->userExitEnabled:boolean
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->placement:com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->progress:int
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->advertisement:com.vungle.warren.model.Advertisement
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.closeAndReport():void
        // invoke: com.vungle.warren.model.Placement.isIncentivized():boolean
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.showIncetivizedDialog():void
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.reportAction(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.model.Advertisement.hasPostroll():boolean
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.playPost():void
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.closeAndReport():void
    }
    public onDownload():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.download():void
    }
    public onMediaError(java.lang.String):boolean {
        // registers=5, insnsUnits=48, instructions=21, tries=0
        // const-string: "#onMediaError"
        // const-string: "Media Error: "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.ui.presenter.LocalAdPresenter
        // type-ref: java.lang.StringBuilder
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.reportError(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
    }
    public onMraidAction(java.lang.String):void {
        // registers=5, insnsUnits=134, instructions=55, tries=0
        // const-string: "download"
        // const-string: "close"
        // const-string: "privacy"
        // const-string: "#onMraidAction"
        // const-string: "Unknown MRAID Command"
        // const-string: "Unknown action "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.ui.presenter.LocalAdPresenter
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.download():void
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.closeAndReport():void
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.closeAndReport():void
    }
    public onMute(boolean):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // const-string: "mute"
        // const-string: "true"
        // const-string: "unmute"
        // const-string: "false"
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->muted:boolean
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.reportAction(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.reportAction(java.lang.String, java.lang.String):void
    }
    public onPrivacy():void {
        // registers=5, insnsUnits=17, instructions=8, tries=0
        // const-string: "https://vungle.com/privacy/"
        // type-ref: com.vungle.warren.ui.PresenterAppLeftCallback
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->adView:com.vungle.warren.ui.contract.LocalAdContract$LocalView
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->bus:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->placement:com.vungle.warren.model.Placement
        // invoke: com.vungle.warren.ui.PresenterAppLeftCallback.<init>(com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener, com.vungle.warren.model.Placement):void
        // invoke: com.vungle.warren.ui.contract.LocalAdContract$LocalView.open(java.lang.String, com.vungle.warren.utility.ActivityManager$LeftApplicationCallback):void
    }
    public onProgressUpdate(int, float):void {
        // registers=7, insnsUnits=335, instructions=160, tries=0
        // const-string: "percentViewed:"
        // const-string: "adViewed"
        // const-string: "%d"
        // const-string: "video_viewed"
        // const-string: "configSettings"
        // const-string: "isReportIncentivizedEnabled"
        // const-string: "placement_reference_id"
        // const-string: "app_id"
        // const-string: "adStartTime"
        // const-string: "user"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.model.Advertisement$Checkpoint
        // type-ref: com.vungle.warren.model.Advertisement$Checkpoint
        // type-ref: com.vungle.warren.model.Advertisement$Checkpoint
        // type-ref: com.vungle.warren.model.Advertisement$Checkpoint
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.google.gson.JsonObject
        // type-ref: com.google.gson.JsonPrimitive
        // type-ref: com.google.gson.JsonPrimitive
        // type-ref: com.google.gson.JsonPrimitive
        // type-ref: com.google.gson.JsonPrimitive
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->progress:int
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->videoPosition:int
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->durationRecorder:com.vungle.warren.ui.DurationRecorder
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->bus:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->progress:int
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->placement:com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->bus:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->adViewed:boolean
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->adViewed:boolean
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->placement:com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->impressionUrls:java.lang.String[]
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->analytics:com.vungle.warren.analytics.AdAnalytics
        // field-ref: java.util.Locale->ENGLISH:java.util.Locale
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->progress:int
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->checkpointList:java.util.LinkedList
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->checkpointList:java.util.LinkedList
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->analytics:com.vungle.warren.analytics.AdAnalytics
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->checkpointList:java.util.LinkedList
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->videoPosition:int
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->repoCallback:com.vungle.warren.persistence.Repository$SaveCallback
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->checkpointList:java.util.LinkedList
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->progress:int
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->checkpointList:java.util.LinkedList
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->analytics:com.vungle.warren.analytics.AdAnalytics
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->checkpointList:java.util.LinkedList
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->cookies:java.util.Map
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->placement:com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->progress:int
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->sendReportIncentivized:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->placement:com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->analytics:com.vungle.warren.analytics.AdAnalytics
        // invoke: com.vungle.warren.ui.DurationRecorder.update():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.model.Placement.getId():java.lang.String
        // invoke: com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener.onNext(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.model.Placement.getId():java.lang.String
        // invoke: com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener.onNext(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.analytics.AdAnalytics.ping(java.lang.String[]):java.lang.String[]
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.reportAction(java.lang.String, java.lang.String):void
        // invoke: java.util.LinkedList.peekLast():java.lang.Object
        // invoke: java.util.LinkedList.peekLast():java.lang.Object
        // invoke: com.vungle.warren.model.Advertisement$Checkpoint.getPercentage():byte
        // invoke: java.util.LinkedList.pollLast():java.lang.Object
        // invoke: com.vungle.warren.model.Advertisement$Checkpoint.getUrls():java.lang.String[]
        // invoke: com.vungle.warren.analytics.AdAnalytics.ping(java.lang.String[]):java.lang.String[]
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.continueWithPostroll():void
        // invoke: com.vungle.warren.model.Report.recordProgress(int):void
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object, com.vungle.warren.persistence.Repository$SaveCallback):void
        // invoke: java.util.LinkedList.peek():java.lang.Object
        // invoke: java.util.LinkedList.peek():java.lang.Object
        // invoke: com.vungle.warren.model.Advertisement$Checkpoint.getPercentage():byte
        // invoke: java.util.LinkedList.poll():java.lang.Object
        // invoke: com.vungle.warren.model.Advertisement$Checkpoint.getUrls():java.lang.String[]
        // invoke: com.vungle.warren.analytics.AdAnalytics.ping(java.lang.String[]):java.lang.String[]
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.model.Placement.isIncentivized():boolean
        // invoke: com.vungle.warren.model.Cookie.getBoolean(java.lang.String):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.getAndSet(boolean):boolean
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: com.vungle.warren.model.Placement.getId():java.lang.String
        // invoke: com.google.gson.JsonPrimitive.<init>(java.lang.String):void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.vungle.warren.model.Advertisement.getAppID():java.lang.String
        // invoke: com.google.gson.JsonPrimitive.<init>(java.lang.String):void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.vungle.warren.model.Report.getAdStartTime():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.gson.JsonPrimitive.<init>(java.lang.Number):void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.vungle.warren.model.Report.getUserID():java.lang.String
        // invoke: com.google.gson.JsonPrimitive.<init>(java.lang.String):void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.vungle.warren.analytics.AdAnalytics.ri(com.google.gson.JsonObject):void
    }
    public onReceivedError(java.lang.String, boolean):void {
        // registers=5, insnsUnits=43, instructions=19, tries=0
        // const-string: "onReceivedError"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.ui.presenter.LocalAdPresenter
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->repoCallback:com.vungle.warren.persistence.Repository$SaveCallback
        // invoke: com.vungle.warren.model.Report.recordError(java.lang.String):void
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object, com.vungle.warren.persistence.Repository$SaveCallback):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
    }
    public onRenderProcessUnresponsive(android.webkit.WebView, android.webkit.WebViewRenderProcess):void {
        // registers=4, insnsUnits=41, instructions=18, tries=0
        // const-string: "#onRenderProcessUnresponsive"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.ui.presenter.LocalAdPresenter
        // type-ref: com.vungle.warren.error.VungleException
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.handleWebViewException(int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.error.VungleException.getLocalizedMessage():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
    }
    public onVideoStart(int, float):void {
        // registers=5, insnsUnits=25, instructions=14, tries=0
        // const-string: "%d"
        // const-string: "videoLength"
        // type-ref: java.lang.Object[]
        // field-ref: java.util.Locale->ENGLISH:java.util.Locale
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.reportAction(java.lang.String, java.lang.String):void
    }
    public onViewConfigurationChanged():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->webViewAPI:com.vungle.warren.ui.view.WebViewAPI
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->adView:com.vungle.warren.ui.contract.LocalAdContract$LocalView
        // invoke: com.vungle.warren.ui.view.WebViewAPI.notifyPropertiesChange(boolean):void
        // invoke: com.vungle.warren.ui.contract.LocalAdContract$LocalView.refreshDialogIfVisible():void
    }
    public onWebRenderingProcessGone(android.webkit.WebView, boolean):boolean {
        // registers=4, insnsUnits=42, instructions=19, tries=0
        // const-string: "#onWebRenderingProcessGone"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.ui.presenter.LocalAdPresenter
        // type-ref: com.vungle.warren.error.VungleException
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.handleWebViewException(int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.error.VungleException.getLocalizedMessage():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
    }
    public reportAction(java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=132, instructions=57, tries=0
        // const-string: "videoLength"
        // const-string: "video_close"
        // const-string: "mute"
        // const-string: "unmute"
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->duration:int
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->repoCallback:com.vungle.warren.persistence.Repository$SaveCallback
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->analytics:com.vungle.warren.analytics.AdAnalytics
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->repoCallback:com.vungle.warren.persistence.Repository$SaveCallback
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: com.vungle.warren.model.Report.setVideoLength(long):void
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object, com.vungle.warren.persistence.Repository$SaveCallback):void
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.vungle.warren.model.Advertisement.getTpatUrls(java.lang.String):java.lang.String[]
        // invoke: com.vungle.warren.analytics.AdAnalytics.ping(java.lang.String[]):java.lang.String[]
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.vungle.warren.model.Report.recordAction(java.lang.String, java.lang.String, long):void
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object, com.vungle.warren.persistence.Repository$SaveCallback):void
    }
    public restoreFromSave(com.vungle.warren.ui.state.OptionsState):void {
        // registers=4, insnsUnits=53, instructions=28, tries=0
        // const-string: "incentivized_sent"
        // const-string: "in_post_roll"
        // const-string: "is_muted_mode"
        // const-string: "videoPosition"
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->sendReportIncentivized:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->inPost:boolean
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->inPost:boolean
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->muted:boolean
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->muted:boolean
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->videoPosition:int
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->videoPosition:int
        // invoke: com.vungle.warren.ui.state.OptionsState.getBoolean(java.lang.String, boolean):boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: com.vungle.warren.ui.state.OptionsState.getBoolean(java.lang.String, boolean):boolean
        // invoke: com.vungle.warren.ui.state.OptionsState.getBoolean(java.lang.String, boolean):boolean
        // invoke: com.vungle.warren.ui.state.OptionsState.getInt(java.lang.String, int):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
    }
    public setEventListener(com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->bus:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener
    }
    public start():void {
        // registers=6, insnsUnits=191, instructions=89, tries=0
        // const-string: "#start"
        // const-string: "consentIsImportantToVungle"
        // const-string: "video"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.ui.presenter.LocalAdPresenter
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.ui.presenter.LocalAdPresenter$5
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->durationRecorder:com.vungle.warren.ui.DurationRecorder
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->adView:com.vungle.warren.ui.contract.LocalAdContract$LocalView
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->adView:com.vungle.warren.ui.contract.LocalAdContract$LocalView
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->adView:com.vungle.warren.ui.contract.LocalAdContract$LocalView
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->cookies:java.util.Map
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->inPost:boolean
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->adView:com.vungle.warren.ui.contract.LocalAdContract$LocalView
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->adView:com.vungle.warren.ui.contract.LocalAdContract$LocalView
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->assetDir:java.io.File
        // field-ref: java.io.File->separator:java.lang.String
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->adView:com.vungle.warren.ui.contract.LocalAdContract$LocalView
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->muted:boolean
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->videoPosition:int
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->placement:com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->scheduler:com.vungle.warren.utility.Scheduler
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->userExitEnabled:boolean
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->adView:com.vungle.warren.ui.contract.LocalAdContract$LocalView
        // invoke: com.vungle.warren.ui.DurationRecorder.start():void
        // invoke: com.vungle.warren.ui.contract.LocalAdContract$LocalView.hasWebView():boolean
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.reportErrorAndCloseAd(int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.error.VungleException.getLocalizedMessage():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.ui.contract.LocalAdContract$LocalView.setImmersiveMode():void
        // invoke: com.vungle.warren.ui.contract.LocalAdContract$LocalView.resumeWeb():void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.needShowGDPR(com.vungle.warren.model.Cookie):boolean
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.showGDPR(com.vungle.warren.model.Cookie):void
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.isWebPageBlank():boolean
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.playPost():void
        // invoke: com.vungle.warren.ui.contract.LocalAdContract$LocalView.isVideoPlaying():boolean
        // invoke: com.vungle.warren.ui.contract.LocalAdContract$LocalView.isDialogVisible():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: com.vungle.warren.ui.contract.LocalAdContract$LocalView.playVideo(java.io.File, boolean, int):void
        // invoke: com.vungle.warren.model.Placement.isIncentivized():boolean
        // invoke: com.vungle.warren.model.Advertisement.getShowCloseDelay(boolean):int
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter$5.<init>(com.vungle.warren.ui.presenter.LocalAdPresenter):void
        // invoke: com.vungle.warren.utility.Scheduler.schedule(java.lang.Runnable, long):void
        // invoke: com.vungle.warren.ui.contract.LocalAdContract$LocalView.showCloseButton():void
    }
    public stop(int):void {
        // registers=5, insnsUnits=108, instructions=55, tries=0
        // const-string: "close"
        // const-string: "isCTAClicked"
        // const-string: "end"
        // const-string: "about:blank"
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->durationRecorder:com.vungle.warren.ui.DurationRecorder
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->adView:com.vungle.warren.ui.contract.LocalAdContract$LocalView
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->adView:com.vungle.warren.ui.contract.LocalAdContract$LocalView
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->adView:com.vungle.warren.ui.contract.LocalAdContract$LocalView
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->videoPosition:int
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->adView:com.vungle.warren.ui.contract.LocalAdContract$LocalView
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->isDestroying:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->scheduler:com.vungle.warren.utility.Scheduler
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->bus:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->placement:com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->inPost:boolean
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter->adView:com.vungle.warren.ui.contract.LocalAdContract$LocalView
        // invoke: com.vungle.warren.ui.DurationRecorder.stop():void
        // invoke: com.vungle.warren.ui.contract.LocalAdContract$LocalView.pauseWeb():void
        // invoke: com.vungle.warren.ui.contract.LocalAdContract$LocalView.isVideoPlaying():boolean
        // invoke: com.vungle.warren.ui.contract.LocalAdContract$LocalView.getVideoPosition():int
        // invoke: com.vungle.warren.ui.contract.LocalAdContract$LocalView.pauseVideo():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.getAndSet(boolean):boolean
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.reportAction(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.utility.Scheduler.cancelAll():void
        // invoke: com.vungle.warren.model.Report.isCTAClicked():boolean
        // invoke: com.vungle.warren.model.Placement.getId():java.lang.String
        // invoke: com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener.onNext(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.ui.contract.LocalAdContract$LocalView.showWebsite(java.lang.String):void
    }
}
