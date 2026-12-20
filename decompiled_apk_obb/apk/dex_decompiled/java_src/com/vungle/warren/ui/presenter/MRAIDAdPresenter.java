package com.vungle.warren.ui.presenter;
// SourceFile: MRAIDAdPresenter.java from classes2.dex
public class MRAIDAdPresenter implements com.vungle.warren.ui.contract.WebAdContract$WebAdPresenter, com.vungle.warren.ui.view.WebViewAPI$MRAIDDelegate, com.vungle.warren.ui.view.WebViewAPI$WebClientErrorHandler {
    private static final java.lang.String ACTION;
    private static final java.lang.String ACTION_WITH_VALUE;
    private static final java.lang.String CLOSE;
    private static final java.lang.String CONSENT_ACTION;
    private static final java.lang.String EXTRA_INCENTIVIZED_SENT;
    private static final java.lang.String EXTRA_REPORT;
    private static final java.lang.String OPEN;
    private static final java.lang.String OPEN_NON_MRAID;
    private static final java.lang.String OPEN_PRIVACY;
    private static final java.lang.String SUCCESSFUL_VIEW;
    private static final java.lang.String TAG;
    private static final java.lang.String TPAT;
    private static final java.lang.String USE_CUSTOM_CLOSE;
    private static final java.lang.String USE_CUSTOM_PRIVACY;
    private static final java.lang.String VIDEO_VIEWED;
    private com.vungle.warren.ui.contract.WebAdContract$WebAdView adView;
    private boolean adViewed;
    private com.vungle.warren.model.Advertisement advertisement;
    private final com.vungle.warren.analytics.AdAnalytics analytics;
    private java.io.File assetDir;
    private boolean backEnabled;
    private com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener bus;
    private java.util.Map cookieMap;
    private long duration;
    private com.vungle.warren.ui.DurationRecorder durationRecorder;
    private com.vungle.warren.utility.AsyncFileUtils$ExistenceOperation fileExistenceOperation;
    private final java.lang.String[] impressionUrls;
    private java.util.concurrent.atomic.AtomicBoolean isDestroying;
    private final com.vungle.warren.omsdk.OMTracker omTracker;
    private final com.vungle.warren.model.Placement placement;
    private com.vungle.warren.persistence.Repository$SaveCallback repoCallback;
    private com.vungle.warren.model.Report report;
    private com.vungle.warren.persistence.Repository repository;
    private final com.vungle.warren.utility.Scheduler scheduler;
    private java.util.concurrent.atomic.AtomicBoolean sendReportIncentivized;
    private com.vungle.warren.SessionData sessionData;
    private com.vungle.warren.ui.view.WebViewAPI webClient;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>(com.vungle.warren.model.Advertisement, com.vungle.warren.model.Placement, com.vungle.warren.persistence.Repository, com.vungle.warren.utility.Scheduler, com.vungle.warren.analytics.AdAnalytics, com.vungle.warren.ui.view.WebViewAPI, com.vungle.warren.ui.state.OptionsState, java.io.File, com.vungle.warren.SessionData, com.vungle.warren.omsdk.OMTracker, java.lang.String[]):void {
        // registers=14, insnsUnits=56, instructions=26, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter$1
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->cookieMap:java.util.Map
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->sendReportIncentivized:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->isDestroying:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->repoCallback:com.vungle.warren.persistence.Repository$SaveCallback
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->placement:com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->scheduler:com.vungle.warren.utility.Scheduler
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->analytics:com.vungle.warren.analytics.AdAnalytics
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->webClient:com.vungle.warren.ui.view.WebViewAPI
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->assetDir:java.io.File
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->sessionData:com.vungle.warren.SessionData
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->omTracker:com.vungle.warren.omsdk.OMTracker
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->impressionUrls:java.lang.String[]
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: com.vungle.warren.ui.presenter.MRAIDAdPresenter$1.<init>(com.vungle.warren.ui.presenter.MRAIDAdPresenter):void
        // invoke: com.vungle.warren.ui.presenter.MRAIDAdPresenter.loadData(com.vungle.warren.ui.state.OptionsState):void
    }
    static access$000(com.vungle.warren.ui.presenter.MRAIDAdPresenter, int):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.ui.presenter.MRAIDAdPresenter.makeBusError(int):void
    }
    static access$100(com.vungle.warren.ui.presenter.MRAIDAdPresenter):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.ui.presenter.MRAIDAdPresenter.closeView():void
    }
    static access$202(com.vungle.warren.ui.presenter.MRAIDAdPresenter, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->backEnabled:boolean
    }
    static access$300(com.vungle.warren.ui.presenter.MRAIDAdPresenter):com.vungle.warren.ui.contract.WebAdContract$WebAdView {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->adView:com.vungle.warren.ui.contract.WebAdContract$WebAdView
    }
    static access$400(com.vungle.warren.ui.presenter.MRAIDAdPresenter):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.ui.presenter.MRAIDAdPresenter.recordPlayRemoteUrl():void
    }
    private closeView():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->adView:com.vungle.warren.ui.contract.WebAdContract$WebAdView
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->scheduler:com.vungle.warren.utility.Scheduler
        // invoke: com.vungle.warren.ui.contract.WebAdContract$WebAdView.close():void
        // invoke: com.vungle.warren.utility.Scheduler.cancelAll():void
    }
    private download():void {
        // registers=6, insnsUnits=74, instructions=35, tries=1
        // const-string: "cta"
        // const-string: ""
        // const-string: "#download"
        // const-string: "Download - Activity Not Found"
        // type-ref: java.lang.String[]
        // type-ref: com.vungle.warren.ui.PresenterAppLeftCallback
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->analytics:com.vungle.warren.analytics.AdAnalytics
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->adView:com.vungle.warren.ui.contract.WebAdContract$WebAdView
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->bus:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->placement:com.vungle.warren.model.Placement
        // invoke: com.vungle.warren.ui.presenter.MRAIDAdPresenter.reportAction(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.model.Advertisement.getCTAURL(boolean):java.lang.String
        // invoke: com.vungle.warren.analytics.AdAnalytics.ping(java.lang.String[]):java.lang.String[]
        // invoke: com.vungle.warren.model.Advertisement.getCTAURL(boolean):java.lang.String
        // invoke: com.vungle.warren.ui.PresenterAppLeftCallback.<init>(com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener, com.vungle.warren.model.Placement):void
        // invoke: com.vungle.warren.ui.contract.WebAdContract$WebAdView.open(java.lang.String, com.vungle.warren.utility.ActivityManager$LeftApplicationCallback):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
    }
    private handleWebViewException(int):void {
        // registers=5, insnsUnits=63, instructions=27, tries=0
        // const-string: "#handleWebViewException"
        // const-string: "WebViewException: "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.error.VungleException
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->adView:com.vungle.warren.ui.contract.WebAdContract$WebAdView
        // invoke: com.vungle.warren.ui.contract.WebAdContract$WebAdView.removeWebView():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.error.VungleException.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.ui.presenter.MRAIDAdPresenter.reportErrorAndCloseAd(int):void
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
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->cookieMap:java.util.Map
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->cookieMap:java.util.Map
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->cookieMap:java.util.Map
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->report:com.vungle.warren.model.Report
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
    private loadMraid(java.io.File):void {
        // registers=4, insnsUnits=52, instructions=23, tries=0
        // const-string: "index.html"
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter$3
        // field-ref: java.io.File->separator:java.lang.String
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->fileExistenceOperation:com.vungle.warren.utility.AsyncFileUtils$ExistenceOperation
        // invoke: java.io.File.getParent():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: com.vungle.warren.ui.presenter.MRAIDAdPresenter$3.<init>(com.vungle.warren.ui.presenter.MRAIDAdPresenter, java.io.File):void
        // invoke: com.vungle.warren.utility.AsyncFileUtils.isFileExistAsync(java.io.File, com.vungle.warren.utility.AsyncFileUtils$FileExistCallback):com.vungle.warren.utility.AsyncFileUtils$ExistenceOperation
    }
    private makeBusError(int):void {
        // registers=4, insnsUnits=19, instructions=9, tries=0
        // type-ref: com.vungle.warren.error.VungleException
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->bus:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->placement:com.vungle.warren.model.Placement
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.model.Placement.getId():java.lang.String
        // invoke: com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener.onError(com.vungle.warren.error.VungleException, java.lang.String):void
    }
    private prepare(com.vungle.warren.ui.state.OptionsState):void {
        // registers=12, insnsUnits=314, instructions=153, tries=0
        // const-string: "template"
        // const-string: "incentivizedTextSetByPub"
        // const-string: "title"
        // const-string: "body"
        // const-string: "continue"
        // const-string: "close"
        // const-string: "userID"
        // const-string: "consentIsImportantToVungle"
        // const-string: "is_country_data_protected"
        // const-string: "consent_status"
        // const-string: "unknown"
        // const-string: "consent_title"
        // const-string: "consent_message"
        // const-string: "button_accept"
        // const-string: "button_deny"
        // const-string: "opted_out_by_timeout"
        // const-string: "timestamp"
        // const-string: "consent_source"
        // const-string: "vungle_modal"
        // const-string: "start"
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.vungle.warren.model.Report
        // type-ref: com.vungle.warren.ui.DurationRecorder
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter$2
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->webClient:com.vungle.warren.ui.view.WebViewAPI
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->webClient:com.vungle.warren.ui.view.WebViewAPI
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->assetDir:java.io.File
        // field-ref: java.io.File->separator:java.lang.String
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->cookieMap:java.util.Map
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->placement:com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->sessionData:com.vungle.warren.SessionData
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->repoCallback:com.vungle.warren.persistence.Repository$SaveCallback
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->durationRecorder:com.vungle.warren.ui.DurationRecorder
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->repoCallback:com.vungle.warren.persistence.Repository$SaveCallback
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->durationRecorder:com.vungle.warren.ui.DurationRecorder
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->cookieMap:java.util.Map
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->webClient:com.vungle.warren.ui.view.WebViewAPI
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->repoCallback:com.vungle.warren.persistence.Repository$SaveCallback
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->placement:com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->scheduler:com.vungle.warren.utility.Scheduler
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->backEnabled:boolean
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->adView:com.vungle.warren.ui.contract.WebAdContract$WebAdView
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->bus:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->placement:com.vungle.warren.model.Placement
        // invoke: com.vungle.warren.ui.view.WebViewAPI.setMRAIDDelegate(com.vungle.warren.ui.view.WebViewAPI$MRAIDDelegate):void
        // invoke: com.vungle.warren.ui.view.WebViewAPI.setErrorHandler(com.vungle.warren.ui.view.WebViewAPI$WebClientErrorHandler):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: com.vungle.warren.ui.presenter.MRAIDAdPresenter.loadMraid(java.io.File):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.model.Cookie.getString(java.lang.String):java.lang.String
        // invoke: com.vungle.warren.model.Cookie.getString(java.lang.String):java.lang.String
        // invoke: com.vungle.warren.model.Cookie.getString(java.lang.String):java.lang.String
        // invoke: com.vungle.warren.model.Cookie.getString(java.lang.String):java.lang.String
        // invoke: com.vungle.warren.model.Advertisement.setIncentivizedText(java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.model.Cookie.getString(java.lang.String):java.lang.String
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.vungle.warren.model.Report.<init>(com.vungle.warren.model.Advertisement, com.vungle.warren.model.Placement, long, java.lang.String, com.vungle.warren.SessionData):void
        // invoke: com.vungle.warren.model.Advertisement.getTtDownload():long
        // invoke: com.vungle.warren.model.Report.setTtDownload(long):void
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object, com.vungle.warren.persistence.Repository$SaveCallback):void
        // invoke: com.vungle.warren.ui.DurationRecorder.<init>(com.vungle.warren.model.Report, com.vungle.warren.persistence.Repository, com.vungle.warren.persistence.Repository$SaveCallback):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.model.Cookie.getBoolean(java.lang.String):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.vungle.warren.model.Cookie.getString(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.vungle.warren.model.Cookie.getString(java.lang.String):java.lang.String
        // invoke: com.vungle.warren.model.Cookie.getString(java.lang.String):java.lang.String
        // invoke: com.vungle.warren.model.Cookie.getString(java.lang.String):java.lang.String
        // invoke: com.vungle.warren.model.Cookie.getString(java.lang.String):java.lang.String
        // invoke: com.vungle.warren.ui.view.WebViewAPI.setConsentStatus(boolean, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.model.Cookie.putValue(java.lang.String, java.lang.Object):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.vungle.warren.model.Cookie.putValue(java.lang.String, java.lang.Object):void
        // invoke: com.vungle.warren.model.Cookie.putValue(java.lang.String, java.lang.Object):void
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object, com.vungle.warren.persistence.Repository$SaveCallback):void
        // invoke: com.vungle.warren.model.Placement.isIncentivized():boolean
        // invoke: com.vungle.warren.model.Advertisement.getShowCloseDelay(boolean):int
        // invoke: com.vungle.warren.ui.presenter.MRAIDAdPresenter$2.<init>(com.vungle.warren.ui.presenter.MRAIDAdPresenter):void
        // invoke: com.vungle.warren.utility.Scheduler.schedule(java.lang.Runnable, long):void
        // invoke: com.vungle.warren.ui.contract.WebAdContract$WebAdView.updateWindow():void
        // invoke: com.vungle.warren.model.Placement.getId():java.lang.String
        // invoke: com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener.onNext(java.lang.String, java.lang.String, java.lang.String):void
    }
    private recordPlayRemoteUrl():void {
        // registers=4, insnsUnits=41, instructions=20, tries=0
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.model.Advertisement->assetsFullyDownloaded:boolean
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->repoCallback:com.vungle.warren.persistence.Repository$SaveCallback
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: com.vungle.warren.model.Report.setAllAssetDownloaded(boolean):void
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object, com.vungle.warren.persistence.Repository$SaveCallback):void
    }
    private reportErrorAndCloseAd(int):void {
        // registers=2, insnsUnits=7, instructions=3, tries=0
        // invoke: com.vungle.warren.ui.presenter.MRAIDAdPresenter.makeBusError(int):void
        // invoke: com.vungle.warren.ui.presenter.MRAIDAdPresenter.closeView():void
    }
    public attach(com.vungle.warren.ui.contract.AdContract$AdView, com.vungle.warren.ui.state.OptionsState):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.vungle.warren.ui.contract.WebAdContract$WebAdView
        // invoke: com.vungle.warren.ui.presenter.MRAIDAdPresenter.attach(com.vungle.warren.ui.contract.WebAdContract$WebAdView, com.vungle.warren.ui.state.OptionsState):void
    }
    public attach(com.vungle.warren.ui.contract.WebAdContract$WebAdView, com.vungle.warren.ui.state.OptionsState):void {
        // registers=9, insnsUnits=126, instructions=68, tries=0
        // const-string: "attach"
        // const-string: "Requested Orientation "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->isDestroying:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->adView:com.vungle.warren.ui.contract.WebAdContract$WebAdView
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->bus:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->placement:com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->omTracker:com.vungle.warren.omsdk.OMTracker
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->backEnabled:boolean
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->TAG:java.lang.String
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: com.vungle.warren.ui.contract.WebAdContract$WebAdView.setPresenter(com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter):void
        // invoke: com.vungle.warren.model.Advertisement.getCreativeId():java.lang.String
        // invoke: com.vungle.warren.model.Placement.getId():java.lang.String
        // invoke: com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener.onNext(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.omsdk.OMTracker.start():void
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
        // invoke: com.vungle.warren.ui.contract.WebAdContract$WebAdView.setOrientation(int):void
        // invoke: com.vungle.warren.ui.presenter.MRAIDAdPresenter.prepare(com.vungle.warren.ui.state.OptionsState):void
    }
    public detach(int):void {
        // registers=4, insnsUnits=28, instructions=13, tries=0
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->fileExistenceOperation:com.vungle.warren.utility.AsyncFileUtils$ExistenceOperation
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->webClient:com.vungle.warren.ui.view.WebViewAPI
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->omTracker:com.vungle.warren.omsdk.OMTracker
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->adView:com.vungle.warren.ui.contract.WebAdContract$WebAdView
        // invoke: com.vungle.warren.utility.AsyncFileUtils$ExistenceOperation.cancel():void
        // invoke: com.vungle.warren.ui.presenter.MRAIDAdPresenter.stop(int):void
        // invoke: com.vungle.warren.ui.view.WebViewAPI.setWebViewObserver(com.vungle.warren.omsdk.WebViewObserver):void
        // invoke: com.vungle.warren.omsdk.OMTracker.stop():long
        // invoke: com.vungle.warren.ui.contract.WebAdContract$WebAdView.destroyAdView(long):void
    }
    public generateSaveState(com.vungle.warren.ui.state.OptionsState):void {
        // registers=5, insnsUnits=35, instructions=17, tries=0
        // const-string: "saved_report"
        // const-string: "incentivized_sent"
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->repoCallback:com.vungle.warren.persistence.Repository$SaveCallback
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->sendReportIncentivized:java.util.concurrent.atomic.AtomicBoolean
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object, com.vungle.warren.persistence.Repository$SaveCallback):void
        // invoke: com.vungle.warren.model.Report.getId():java.lang.String
        // invoke: com.vungle.warren.ui.state.OptionsState.put(java.lang.String, java.lang.String):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: com.vungle.warren.ui.state.OptionsState.put(java.lang.String, boolean):void
    }
    public handleExit():boolean {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "javascript:window.vungle.mraidBridgeExt.requestMRAIDClose()"
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->backEnabled:boolean
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->adView:com.vungle.warren.ui.contract.WebAdContract$WebAdView
        // invoke: com.vungle.warren.ui.contract.WebAdContract$WebAdView.showWebsite(java.lang.String):void
    }
    public onMraidAction(java.lang.String):void {
        // registers=5, insnsUnits=102, instructions=41, tries=0
        // const-string: "download"
        // const-string: "close"
        // const-string: "privacy"
        // const-string: "Unknown action "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.vungle.warren.ui.presenter.MRAIDAdPresenter.download():void
        // invoke: com.vungle.warren.ui.presenter.MRAIDAdPresenter.closeView():void
    }
    public onReceivedError(java.lang.String, boolean):void {
        // registers=6, insnsUnits=50, instructions=22, tries=0
        // const-string: "#onReceivedError"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->repoCallback:com.vungle.warren.persistence.Repository$SaveCallback
        // invoke: com.vungle.warren.model.Report.recordError(java.lang.String):void
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object, com.vungle.warren.persistence.Repository$SaveCallback):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.ui.presenter.MRAIDAdPresenter.reportErrorAndCloseAd(int):void
    }
    public onRenderProcessUnresponsive(android.webkit.WebView, android.webkit.WebViewRenderProcess):void {
        // registers=4, insnsUnits=41, instructions=18, tries=0
        // const-string: "#onRenderProcessUnresponsive"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter
        // type-ref: com.vungle.warren.error.VungleException
        // invoke: com.vungle.warren.ui.presenter.MRAIDAdPresenter.handleWebViewException(int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.error.VungleException.getLocalizedMessage():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
    }
    public onViewConfigurationChanged():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->adView:com.vungle.warren.ui.contract.WebAdContract$WebAdView
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->webClient:com.vungle.warren.ui.view.WebViewAPI
        // invoke: com.vungle.warren.ui.contract.WebAdContract$WebAdView.updateWindow():void
        // invoke: com.vungle.warren.ui.view.WebViewAPI.notifyPropertiesChange(boolean):void
    }
    public onWebRenderingProcessGone(android.webkit.WebView, boolean):boolean {
        // registers=4, insnsUnits=42, instructions=19, tries=0
        // const-string: "onWebRenderingProcessGone"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter
        // type-ref: com.vungle.warren.error.VungleException
        // invoke: com.vungle.warren.ui.presenter.MRAIDAdPresenter.handleWebViewException(int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.error.VungleException.getLocalizedMessage():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
    }
    public processCommand(java.lang.String, com.google.gson.JsonObject):boolean {
        // registers=22, insnsUnits=1102, instructions=500, tries=1
        // const-string: "useCustomPrivacy"
        // const-string: "openNonMraid"
        // const-string: "successfulView"
        // const-string: "open"
        // const-string: "useCustomClose"
        // const-string: "close"
        // const-string: "tpat"
        // const-string: "openPrivacy"
        // const-string: "consentAction"
        // const-string: "actionWithValue"
        // const-string: "action"
        // const-string: "user"
        // const-string: "adStartTime"
        // const-string: "app_id"
        // const-string: "placement_reference_id"
        // const-string: "isReportIncentivizedEnabled"
        // const-string: "Unknown value "
        // const-string: "configSettings"
        // const-string: "url"
        // const-string: "gone"
        // const-string: "event"
        // const-string: "#processCommand"
        // const-string: "Unknown MRAID Command"
        // const-string: "sdkCloseButton"
        // const-string: "visible"
        // const-string: "invisible"
        // const-string: "mraidClose"
        // const-string: "false"
        // const-string: "true"
        // const-string: "download"
        // const-string: "mraidOpen"
        // const-string: "nonMraidOpen"
        // const-string: "CTA destination URL is not configured properly"
        // const-string: "adClick"
        // const-string: "consentIsImportantToVungle"
        // const-string: "consent_status"
        // const-string: "consent_source"
        // const-string: "vungle_modal"
        // const-string: "timestamp"
        // const-string: "value"
        // const-string: "videoViewed"
        // const-string: "value for videoViewed is null !"
        // const-string: "adViewed"
        // const-string: "percentViewed:"
        // const-string: "videoLength"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.ui.PresenterAppLeftCallback
        // type-ref: com.vungle.warren.ui.PresenterAppLeftCallback
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.google.gson.JsonObject
        // type-ref: com.google.gson.JsonPrimitive
        // type-ref: com.google.gson.JsonPrimitive
        // type-ref: com.google.gson.JsonPrimitive
        // type-ref: com.google.gson.JsonPrimitive
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.google.gson.JsonObject
        // type-ref: com.google.gson.JsonPrimitive
        // type-ref: com.google.gson.JsonPrimitive
        // type-ref: com.google.gson.JsonPrimitive
        // type-ref: com.google.gson.JsonPrimitive
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->analytics:com.vungle.warren.analytics.AdAnalytics
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->adView:com.vungle.warren.ui.contract.WebAdContract$WebAdView
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->bus:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->placement:com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->TAG:java.lang.String
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->bus:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->placement:com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->adView:com.vungle.warren.ui.contract.WebAdContract$WebAdView
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->bus:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->placement:com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->cookieMap:java.util.Map
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->repoCallback:com.vungle.warren.persistence.Repository$SaveCallback
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->repoCallback:com.vungle.warren.persistence.Repository$SaveCallback
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->TAG:java.lang.String
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->bus:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->adViewed:boolean
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->adViewed:boolean
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->placement:com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->impressionUrls:java.lang.String[]
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->analytics:com.vungle.warren.analytics.AdAnalytics
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->duration:long
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->bus:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->placement:com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->cookieMap:java.util.Map
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->placement:com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->sendReportIncentivized:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->placement:com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->analytics:com.vungle.warren.analytics.AdAnalytics
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->durationRecorder:com.vungle.warren.ui.DurationRecorder
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->duration:long
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->webClient:com.vungle.warren.ui.view.WebViewAPI
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->adView:com.vungle.warren.ui.contract.WebAdContract$WebAdView
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->bus:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->placement:com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->cookieMap:java.util.Map
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->placement:com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->sendReportIncentivized:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->placement:com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->analytics:com.vungle.warren.analytics.AdAnalytics
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.vungle.warren.ui.presenter.MRAIDAdPresenter.reportAction(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.ui.presenter.MRAIDAdPresenter.closeView():void
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: com.vungle.warren.model.Advertisement.getTpatUrls(java.lang.String):java.lang.String[]
        // invoke: com.vungle.warren.analytics.AdAnalytics.ping(java.lang.String[]):java.lang.String[]
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.vungle.warren.ui.presenter.MRAIDAdPresenter.reportAction(java.lang.String, java.lang.String):void
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.vungle.warren.ui.presenter.MRAIDAdPresenter.reportAction(java.lang.String, java.lang.String):void
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.vungle.warren.ui.presenter.MRAIDAdPresenter.reportAction(java.lang.String, java.lang.String):void
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: com.vungle.warren.ui.PresenterAppLeftCallback.<init>(com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener, com.vungle.warren.model.Placement):void
        // invoke: com.vungle.warren.ui.contract.WebAdContract$WebAdView.open(java.lang.String, com.vungle.warren.utility.ActivityManager$LeftApplicationCallback):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.model.Placement.getId():java.lang.String
        // invoke: com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener.onNext(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: com.vungle.warren.ui.PresenterAppLeftCallback.<init>(com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener, com.vungle.warren.model.Placement):void
        // invoke: com.vungle.warren.ui.contract.WebAdContract$WebAdView.open(java.lang.String, com.vungle.warren.utility.ActivityManager$LeftApplicationCallback):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.model.Cookie.<init>(java.lang.String):void
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: com.vungle.warren.model.Cookie.putValue(java.lang.String, java.lang.Object):void
        // invoke: com.vungle.warren.model.Cookie.putValue(java.lang.String, java.lang.Object):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.vungle.warren.model.Cookie.putValue(java.lang.String, java.lang.Object):void
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object, com.vungle.warren.persistence.Repository$SaveCallback):void
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.vungle.warren.model.Report.recordAction(java.lang.String, java.lang.String, long):void
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object, com.vungle.warren.persistence.Repository$SaveCallback):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.Float.parseFloat(java.lang.String):float
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.model.Placement.getId():java.lang.String
        // invoke: com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener.onNext(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.analytics.AdAnalytics.ping(java.lang.String[]):java.lang.String[]
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.model.Placement.getId():java.lang.String
        // invoke: com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener.onNext(java.lang.String, java.lang.String, java.lang.String):void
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
        // invoke: com.vungle.warren.ui.DurationRecorder.update():void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: com.vungle.warren.ui.presenter.MRAIDAdPresenter.reportAction(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.ui.view.WebViewAPI.notifyPropertiesChange(boolean):void
        // invoke: com.vungle.warren.ui.contract.WebAdContract$WebAdView.setVisibility(boolean):void
        // invoke: com.vungle.warren.model.Placement.getId():java.lang.String
        // invoke: com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener.onNext(java.lang.String, java.lang.String, java.lang.String):void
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
    public reportAction(java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=48, instructions=23, tries=0
        // const-string: "videoLength"
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->duration:long
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->repoCallback:com.vungle.warren.persistence.Repository$SaveCallback
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->repoCallback:com.vungle.warren.persistence.Repository$SaveCallback
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: com.vungle.warren.model.Report.setVideoLength(long):void
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object, com.vungle.warren.persistence.Repository$SaveCallback):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.vungle.warren.model.Report.recordAction(java.lang.String, java.lang.String, long):void
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object, com.vungle.warren.persistence.Repository$SaveCallback):void
    }
    public restoreFromSave(com.vungle.warren.ui.state.OptionsState):void {
        // registers=4, insnsUnits=55, instructions=26, tries=0
        // const-string: "incentivized_sent"
        // const-string: "#restoreFromSave"
        // const-string: "The advertisement was not started and cannot be restored."
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->sendReportIncentivized:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->adView:com.vungle.warren.ui.contract.WebAdContract$WebAdView
        // invoke: com.vungle.warren.ui.state.OptionsState.getBoolean(java.lang.String, boolean):boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: com.vungle.warren.ui.contract.WebAdContract$WebAdView.close():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
    }
    public setAdVisibility(boolean):void {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->webClient:com.vungle.warren.ui.view.WebViewAPI
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->durationRecorder:com.vungle.warren.ui.DurationRecorder
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->durationRecorder:com.vungle.warren.ui.DurationRecorder
        // invoke: com.vungle.warren.ui.view.WebViewAPI.setAdVisibility(boolean):void
        // invoke: com.vungle.warren.ui.DurationRecorder.start():void
        // invoke: com.vungle.warren.ui.DurationRecorder.stop():void
    }
    public setEventListener(com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->bus:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener
    }
    public start():void {
        // registers=2, insnsUnits=29, instructions=14, tries=0
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->adView:com.vungle.warren.ui.contract.WebAdContract$WebAdView
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->adView:com.vungle.warren.ui.contract.WebAdContract$WebAdView
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->adView:com.vungle.warren.ui.contract.WebAdContract$WebAdView
        // invoke: com.vungle.warren.ui.contract.WebAdContract$WebAdView.hasWebView():boolean
        // invoke: com.vungle.warren.ui.presenter.MRAIDAdPresenter.reportErrorAndCloseAd(int):void
        // invoke: com.vungle.warren.ui.contract.WebAdContract$WebAdView.setImmersiveMode():void
        // invoke: com.vungle.warren.ui.contract.WebAdContract$WebAdView.resumeWeb():void
        // invoke: com.vungle.warren.ui.presenter.MRAIDAdPresenter.setAdVisibility(boolean):void
    }
    public stop(int):void {
        // registers=7, insnsUnits=93, instructions=50, tries=0
        // const-string: "mraidCloseByApi"
        // const-string: "isCTAClicked"
        // const-string: "end"
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->adView:com.vungle.warren.ui.contract.WebAdContract$WebAdView
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->isDestroying:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->webClient:com.vungle.warren.ui.view.WebViewAPI
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->repoCallback:com.vungle.warren.persistence.Repository$SaveCallback
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->bus:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter->placement:com.vungle.warren.model.Placement
        // invoke: com.vungle.warren.ui.contract.WebAdContract$WebAdView.pauseWeb():void
        // invoke: com.vungle.warren.ui.presenter.MRAIDAdPresenter.setAdVisibility(boolean):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.getAndSet(boolean):boolean
        // invoke: com.vungle.warren.ui.view.WebViewAPI.setMRAIDDelegate(com.vungle.warren.ui.view.WebViewAPI$MRAIDDelegate):void
        // invoke: com.vungle.warren.ui.presenter.MRAIDAdPresenter.reportAction(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object, com.vungle.warren.persistence.Repository$SaveCallback):void
        // invoke: com.vungle.warren.model.Report.isCTAClicked():boolean
        // invoke: com.vungle.warren.model.Placement.getId():java.lang.String
        // invoke: com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener.onNext(java.lang.String, java.lang.String, java.lang.String):void
    }
}
