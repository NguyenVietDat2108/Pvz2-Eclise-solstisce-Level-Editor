package com.vungle.warren;
// SourceFile: Vungle.java from classes2.dex
public class Vungle {
    private static final java.lang.String TAG;
    static final com.vungle.warren.Vungle _instance;
    private static com.vungle.warren.persistence.CacheManager$Listener cacheListener;
    private static java.util.concurrent.atomic.AtomicBoolean isDepInit;
    private static boolean isInitialized;
    private static java.util.concurrent.atomic.AtomicBoolean isInitializing;
    private java.lang.String appID;
    private final java.util.concurrent.atomic.AtomicReference ccpaStatus;
    private final java.util.concurrent.atomic.AtomicReference consent;
    private java.lang.String consentVersion;
    private android.content.Context context;
    private com.google.gson.Gson gson;
    private java.util.concurrent.atomic.AtomicInteger hbpOrdinalViewCount;
    private java.util.Map playOperations;

    static <clinit>():void {
        // registers=2, insnsUnits=38, instructions=18, tries=0
        // type-ref: com.vungle.warren.Vungle
        // type-ref: com.vungle.warren.Vungle
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: com.vungle.warren.Vungle$16
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->TAG:java.lang.String
        // field-ref: com.vungle.warren.Vungle->isInitializing:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.Vungle->isDepInit:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.Vungle->cacheListener:com.vungle.warren.persistence.CacheManager$Listener
        // invoke: com.vungle.warren.Vungle.<init>():void
        // invoke: java.lang.Class.getCanonicalName():java.lang.String
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: com.vungle.warren.Vungle$16.<init>():void
    }
    private <init>():void {
        // registers=3, insnsUnits=44, instructions=20, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: com.google.gson.GsonBuilder
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.vungle.warren.Vungle->consent:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.Vungle->ccpaStatus:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.Vungle->playOperations:java.util.Map
        // field-ref: com.vungle.warren.Vungle->gson:com.google.gson.Gson
        // field-ref: com.vungle.warren.Vungle->hbpOrdinalViewCount:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: com.google.gson.GsonBuilder.<init>():void
        // invoke: com.google.gson.GsonBuilder.create():com.google.gson.Gson
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>(int):void
    }
    static access$002(com.vungle.warren.Vungle, java.lang.String):java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.Vungle->appID:java.lang.String
    }
    static access$100():java.util.concurrent.atomic.AtomicBoolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.Vungle->isDepInit:java.util.concurrent.atomic.AtomicBoolean
    }
    static access$1000(com.vungle.warren.Vungle):java.util.concurrent.atomic.AtomicReference {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.Vungle->ccpaStatus:java.util.concurrent.atomic.AtomicReference
    }
    static access$1100(com.vungle.warren.persistence.Repository, com.vungle.warren.Vungle$Consent):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.Vungle.updateCCPAStatus(com.vungle.warren.persistence.Repository, com.vungle.warren.Vungle$Consent):void
    }
    static access$1200(com.vungle.warren.model.Cookie):com.vungle.warren.Vungle$Consent {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.Vungle.getCCPAStatus(com.vungle.warren.model.Cookie):com.vungle.warren.Vungle$Consent
    }
    static access$1300():java.util.concurrent.atomic.AtomicBoolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.Vungle->isInitializing:java.util.concurrent.atomic.AtomicBoolean
    }
    static access$1400(com.vungle.warren.Vungle, com.vungle.warren.InitCallback, boolean):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.Vungle.configure(com.vungle.warren.InitCallback, boolean):void
    }
    static access$1500():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.Vungle->TAG:java.lang.String
    }
    static access$1600(com.vungle.warren.Vungle):java.util.concurrent.atomic.AtomicInteger {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.Vungle->hbpOrdinalViewCount:java.util.concurrent.atomic.AtomicInteger
    }
    static access$1700(com.vungle.warren.Vungle):java.util.Map {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.Vungle->playOperations:java.util.Map
    }
    static access$1800(java.lang.String, com.vungle.warren.PlayAdCallback, com.vungle.warren.error.VungleException):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.Vungle.onPlayError(java.lang.String, com.vungle.warren.PlayAdCallback, com.vungle.warren.error.VungleException):void
    }
    static access$1900(com.vungle.warren.AdRequest, com.vungle.warren.PlayAdCallback, com.vungle.warren.model.Placement, com.vungle.warren.model.Advertisement):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.Vungle.renderAd(com.vungle.warren.AdRequest, com.vungle.warren.PlayAdCallback, com.vungle.warren.model.Placement, com.vungle.warren.model.Advertisement):void
    }
    static access$200(com.vungle.warren.InitCallback, com.vungle.warren.error.VungleException):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.Vungle.onInitError(com.vungle.warren.InitCallback, com.vungle.warren.error.VungleException):void
    }
    static access$2000():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.Vungle.stopPlaying():void
    }
    static access$300():com.vungle.warren.persistence.CacheManager$Listener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.Vungle->cacheListener:com.vungle.warren.persistence.CacheManager$Listener
    }
    static access$400(com.vungle.warren.Vungle):android.content.Context {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.Vungle->context:android.content.Context
    }
    static access$402(com.vungle.warren.Vungle, android.content.Context):android.content.Context {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.Vungle->context:android.content.Context
    }
    static access$500(com.vungle.warren.Vungle):java.util.concurrent.atomic.AtomicReference {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.Vungle->consent:java.util.concurrent.atomic.AtomicReference
    }
    static access$600(com.vungle.warren.Vungle):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.Vungle->consentVersion:java.lang.String
    }
    static access$602(com.vungle.warren.Vungle, java.lang.String):java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.Vungle->consentVersion:java.lang.String
    }
    static access$700(com.vungle.warren.persistence.Repository, com.vungle.warren.Vungle$Consent, java.lang.String):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.Vungle.saveGDPRConsent(com.vungle.warren.persistence.Repository, com.vungle.warren.Vungle$Consent, java.lang.String):void
    }
    static access$800(com.vungle.warren.model.Cookie):com.vungle.warren.Vungle$Consent {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.Vungle.getConsent(com.vungle.warren.model.Cookie):com.vungle.warren.Vungle$Consent
    }
    static access$900(com.vungle.warren.model.Cookie):java.lang.String {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.Vungle.getConsentMessageVersion(com.vungle.warren.model.Cookie):java.lang.String
    }
    static appContext():android.content.Context {
        // registers=1, insnsUnits=9, instructions=6, tries=0
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->context:android.content.Context
    }
    static canPlayAd(com.vungle.warren.model.Advertisement):boolean {
        // registers=3, insnsUnits=25, instructions=14, tries=0
        // type-ref: com.vungle.warren.AdLoader
        // type-ref: com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->context:android.content.Context
        // invoke: com.vungle.warren.ServiceLocator.getInstance(android.content.Context):com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.AdLoader.canPlayAd(com.vungle.warren.model.Advertisement):boolean
    }
    public static canPlayAd(java.lang.String):boolean {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: com.vungle.warren.Vungle.canPlayAd(java.lang.String, java.lang.String):boolean
    }
    public static canPlayAd(java.lang.String, java.lang.String):boolean {
        // registers=7, insnsUnits=84, instructions=42, tries=0
        // const-string: "Context is null"
        // const-string: "AdMarkup/PlacementId is null"
        // type-ref: com.vungle.warren.utility.Executors
        // type-ref: com.vungle.warren.utility.Executors
        // type-ref: com.vungle.warren.utility.TimeoutProvider
        // type-ref: com.vungle.warren.utility.TimeoutProvider
        // type-ref: com.vungle.warren.persistence.FutureResult
        // type-ref: com.vungle.warren.Vungle$8
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->context:android.content.Context
        // field-ref: com.vungle.warren.Vungle->TAG:java.lang.String
        // field-ref: com.vungle.warren.Vungle->TAG:java.lang.String
        // field-ref: java.lang.Boolean->TRUE:java.lang.Boolean
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.ServiceLocator.getInstance(android.content.Context):com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.utility.Executors.getApiExecutor():java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.Vungle$8.<init>(android.content.Context, java.lang.String, java.lang.String):void
        // invoke: java.util.concurrent.ExecutorService.submit(java.util.concurrent.Callable):java.util.concurrent.Future
        // invoke: com.vungle.warren.persistence.FutureResult.<init>(java.util.concurrent.Future):void
        // invoke: com.vungle.warren.utility.TimeoutProvider.getTimeout():long
        // invoke: com.vungle.warren.persistence.FutureResult.get(long, java.util.concurrent.TimeUnit):java.lang.Object
        // invoke: java.lang.Boolean.equals(java.lang.Object):boolean
    }
    private static clearAdvertisements():void {
        // registers=3, insnsUnits=43, instructions=21, tries=0
        // const-string: "Vungle is not initialized"
        // type-ref: com.vungle.warren.utility.Executors
        // type-ref: com.vungle.warren.utility.Executors
        // type-ref: com.vungle.warren.Vungle$12
        // field-ref: com.vungle.warren.Vungle->TAG:java.lang.String
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->context:android.content.Context
        // invoke: com.vungle.warren.Vungle.isInitialized():boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.ServiceLocator.getInstance(android.content.Context):com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.utility.Executors.getBackgroundExecutor():java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.Vungle$12.<init>(com.vungle.warren.ServiceLocator):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
    private static clearCache():void {
        // registers=3, insnsUnits=43, instructions=21, tries=0
        // const-string: "Vungle is not initialized"
        // type-ref: com.vungle.warren.utility.Executors
        // type-ref: com.vungle.warren.utility.Executors
        // type-ref: com.vungle.warren.Vungle$11
        // field-ref: com.vungle.warren.Vungle->TAG:java.lang.String
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->context:android.content.Context
        // invoke: com.vungle.warren.Vungle.isInitialized():boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.ServiceLocator.getInstance(android.content.Context):com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.utility.Executors.getBackgroundExecutor():java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.Vungle$11.<init>(com.vungle.warren.ServiceLocator):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
    private configure(com.vungle.warren.InitCallback, boolean):void {
        // registers=33, insnsUnits=1241, instructions=619, tries=18
        // const-string: "timeout"
        // const-string: "cache_bust"
        // const-string: "session"
        // const-string: "crash_report"
        // const-string: "consentIsImportantToVungle"
        // const-string: "logging"
        // const-string: "gdpr"
        // const-string: "clever_cache"
        // const-string: "button_deny"
        // const-string: "button_accept"
        // const-string: "consent_message_version"
        // const-string: "consent_message"
        // const-string: "consent_title"
        // const-string: "is_country_data_protected"
        // const-string: "reported"
        // const-string: "placements"
        // const-string: "consent_source"
        // const-string: "consent_status"
        // const-string: "unknown"
        // const-string: "no_interaction"
        // const-string: "timestamp"
        // const-string: ""
        // const-string: "Targeted Ads"
        // const-string: "To receive more relevant ad content based on your interactions with our ads, click \"I Consent\" below. Either way, you will see the same amount of ads."
        // const-string: "publisher"
        // const-string: "I Consent"
        // const-string: "I Do Not Consent"
        // const-string: "enabled"
        // const-string: "collect_filter"
        // const-string: "collect_filter"
        // const-string: "max_send_amount"
        // const-string: "max_send_amount"
        // const-string: "interval"
        // const-string: "interval"
        // const-string: "ad_load_optimization"
        // const-string: "configSettings"
        // const-string: "configSettings"
        // const-string: "ri"
        // const-string: "ri"
        // const-string: "isReportIncentivizedEnabled"
        // const-string: "config"
        // const-string: "config"
        // const-string: "refresh_time"
        // const-string: "vision"
        // const-string: "vision"
        // const-string: "not able to apply vision data config"
        // const-string: "Vungle#init"
        // const-string: "onSuccess"
        // const-string: "starting jobs for autocached advs"
        // const-string: "Context is null"
        // type-ref: com.vungle.warren.VungleApiClient
        // type-ref: com.vungle.warren.VungleApiClient
        // type-ref: com.vungle.warren.persistence.Repository
        // type-ref: com.vungle.warren.persistence.Repository
        // type-ref: com.vungle.warren.tasks.JobRunner
        // type-ref: com.vungle.warren.tasks.JobRunner
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.persistence.FilePreferences
        // type-ref: com.vungle.warren.persistence.FilePreferences
        // type-ref: com.vungle.warren.Vungle$3
        // type-ref: com.google.gson.JsonObject
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.downloader.Downloader
        // type-ref: com.vungle.warren.downloader.Downloader
        // type-ref: com.vungle.warren.AdLoader
        // type-ref: com.vungle.warren.AdLoader
        // type-ref: java.util.ArrayList
        // type-ref: com.google.gson.JsonElement
        // type-ref: com.vungle.warren.model.Placement
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.vungle.warren.log.LogManager
        // type-ref: com.vungle.warren.log.LogManager
        // type-ref: com.vungle.warren.log.LogManager
        // type-ref: com.vungle.warren.log.LogManager
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.vungle.warren.VisionController
        // type-ref: com.vungle.warren.VisionController
        // type-ref: com.vungle.warren.vision.VisionConfig
        // type-ref: com.vungle.warren.vision.VisionConfig
        // type-ref: com.vungle.warren.vision.VisionConfig
        // type-ref: com.vungle.warren.SessionData
        // type-ref: com.vungle.warren.RuntimeValues
        // type-ref: com.vungle.warren.RuntimeValues
        // type-ref: com.vungle.warren.utility.AppSession
        // type-ref: com.vungle.warren.utility.AppSession
        // type-ref: com.vungle.warren.Vungle$4
        // type-ref: java.util.Collection
        // type-ref: java.util.ArrayList
        // type-ref: com.vungle.warren.Vungle$5
        // type-ref: com.vungle.warren.utility.Executors
        // type-ref: com.vungle.warren.utility.Executors
        // type-ref: com.vungle.warren.Vungle$6
        // type-ref: com.vungle.warren.CacheBustManager
        // type-ref: com.vungle.warren.CacheBustManager
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: com.vungle.warren.network.HttpException
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.persistence.DatabaseHelper$DBException
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.net.UnknownHostException
        // type-ref: java.lang.SecurityException
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.error.VungleException
        // field-ref: com.vungle.warren.Vungle->context:android.content.Context
        // field-ref: com.vungle.warren.Vungle->appID:java.lang.String
        // field-ref: com.vungle.warren.Vungle->isInitializing:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->appID:java.lang.String
        // field-ref: com.vungle.warren.Vungle->isInitializing:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.Vungle->isInitializing:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.Vungle->isInitializing:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.log.LogManager->sDefaultCollectFilter:java.lang.String
        // field-ref: com.vungle.warren.Vungle->appID:java.lang.String
        // field-ref: com.vungle.warren.Vungle->gson:com.google.gson.Gson
        // field-ref: com.vungle.warren.Vungle->TAG:java.lang.String
        // field-ref: com.vungle.warren.Vungle->isInitialized:boolean
        // field-ref: com.vungle.warren.Vungle->isInitializing:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.Vungle->context:android.content.Context
        // field-ref: com.vungle.warren.RuntimeValues->sessionData:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.Vungle->context:android.content.Context
        // field-ref: com.vungle.warren.Vungle->TAG:java.lang.String
        // field-ref: com.vungle.warren.Vungle->isInitialized:boolean
        // field-ref: com.vungle.warren.Vungle->isInitializing:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.Vungle->TAG:java.lang.String
        // invoke: com.vungle.warren.ServiceLocator.getInstance(android.content.Context):com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.VungleApiClient.setAppId(java.lang.String):void
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.VungleApiClient.config():com.vungle.warren.network.Response
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.Vungle.onInitError(com.vungle.warren.InitCallback, com.vungle.warren.error.VungleException):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: com.vungle.warren.network.Response.isSuccessful():boolean
        // invoke: com.vungle.warren.VungleApiClient.getRetryAfterHeaderValue(com.vungle.warren.network.Response):long
        // invoke: com.vungle.warren.tasks.ReconfigJob.makeJobInfo(java.lang.String):com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobInfo.setDelay(long):com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobRunner.execute(com.vungle.warren.tasks.JobInfo):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.Vungle.onInitError(com.vungle.warren.InitCallback, com.vungle.warren.error.VungleException):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.Vungle.onInitError(com.vungle.warren.InitCallback, com.vungle.warren.error.VungleException):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.persistence.FilePreferences.getBoolean(java.lang.String, boolean):boolean
        // invoke: com.vungle.warren.VungleApiClient.reportNew():com.vungle.warren.network.Call
        // invoke: com.vungle.warren.Vungle$3.<init>(com.vungle.warren.Vungle, com.vungle.warren.persistence.FilePreferences):void
        // invoke: com.vungle.warren.network.Call.enqueue(com.vungle.warren.network.Callback):void
        // invoke: com.vungle.warren.network.Response.body():java.lang.Object
        // invoke: com.google.gson.JsonObject.getAsJsonArray(java.lang.String):com.google.gson.JsonArray
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.Vungle.onInitError(com.vungle.warren.InitCallback, com.vungle.warren.error.VungleException):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: com.vungle.warren.CleverCacheSettings.fromJson(com.google.gson.JsonObject):com.vungle.warren.CleverCacheSettings
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.persistence.FilePreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.vungle.warren.CleverCacheSettings.deserializeFromString(java.lang.String):com.vungle.warren.CleverCacheSettings
        // invoke: com.vungle.warren.CleverCacheSettings.getTimestamp():long
        // invoke: com.vungle.warren.CleverCacheSettings.getTimestamp():long
        // invoke: com.vungle.warren.CleverCacheSettings.isEnabled():boolean
        // invoke: com.vungle.warren.downloader.Downloader.clearCache():void
        // invoke: com.vungle.warren.CleverCacheSettings.isEnabled():boolean
        // invoke: com.vungle.warren.downloader.Downloader.setCacheEnabled(boolean):void
        // invoke: com.vungle.warren.CleverCacheSettings.serializeToString():java.lang.String
        // invoke: com.vungle.warren.persistence.FilePreferences.put(java.lang.String, java.lang.String):com.vungle.warren.persistence.FilePreferences
        // invoke: com.vungle.warren.persistence.FilePreferences.apply():void
        // invoke: com.vungle.warren.downloader.Downloader.setCacheEnabled(boolean):void
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.gson.JsonArray.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.gson.JsonElement.getAsJsonObject():com.google.gson.JsonObject
        // invoke: com.vungle.warren.model.Placement.<init>(com.google.gson.JsonObject):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.vungle.warren.persistence.Repository.setValidPlacements(java.util.List):void
        // invoke: com.google.gson.JsonObject.has(java.lang.String):boolean
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: com.vungle.warren.model.Cookie.<init>(java.lang.String):void
        // invoke: com.vungle.warren.model.Cookie.putValue(java.lang.String, java.lang.Object):void
        // invoke: com.vungle.warren.model.Cookie.putValue(java.lang.String, java.lang.Object):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.vungle.warren.model.Cookie.putValue(java.lang.String, java.lang.Object):void
        // invoke: com.google.gson.JsonObject.getAsJsonObject(java.lang.String):com.google.gson.JsonObject
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsBoolean():boolean
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.vungle.warren.model.Cookie.putValue(java.lang.String, java.lang.Object):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.vungle.warren.model.Cookie.putValue(java.lang.String, java.lang.Object):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.vungle.warren.model.Cookie.putValue(java.lang.String, java.lang.Object):void
        // invoke: com.vungle.warren.model.Cookie.getString(java.lang.String):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.vungle.warren.model.Cookie.putValue(java.lang.String, java.lang.Object):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.vungle.warren.model.Cookie.putValue(java.lang.String, java.lang.Object):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.vungle.warren.model.Cookie.putValue(java.lang.String, java.lang.Object):void
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object):void
        // invoke: com.google.gson.JsonObject.has(java.lang.String):boolean
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.google.gson.JsonObject.getAsJsonObject(java.lang.String):com.google.gson.JsonObject
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsBoolean():boolean
        // invoke: com.vungle.warren.log.LogManager.setLoggingEnabled(boolean):void
        // invoke: com.google.gson.JsonObject.has(java.lang.String):boolean
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.google.gson.JsonObject.getAsJsonObject(java.lang.String):com.google.gson.JsonObject
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsBoolean():boolean
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsInt():int
        // invoke: com.vungle.warren.log.LogManager.updateCrashReportConfig(boolean, java.lang.String, int):void
        // invoke: com.google.gson.JsonObject.has(java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.getAsJsonObject(java.lang.String):com.google.gson.JsonObject
        // invoke: com.google.gson.JsonObject.has(java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsInt():int
        // invoke: com.google.gson.JsonObject.has(java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.getAsJsonObject(java.lang.String):com.google.gson.JsonObject
        // invoke: com.google.gson.JsonObject.has(java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsBoolean():boolean
        // invoke: com.google.gson.JsonObject.has(java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsInt():int
        // invoke: com.google.gson.JsonObject.getAsJsonObject(java.lang.String):com.google.gson.JsonObject
        // invoke: com.vungle.warren.model.JsonUtil.getAsBoolean(com.google.gson.JsonElement, java.lang.String, boolean):boolean
        // invoke: com.vungle.warren.AdLoader.setAdLoadOptimizationEnabled(boolean):void
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: com.vungle.warren.model.Cookie.<init>(java.lang.String):void
        // invoke: com.google.gson.JsonObject.has(java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.getAsJsonObject(java.lang.String):com.google.gson.JsonObject
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsBoolean():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.vungle.warren.model.Cookie.putValue(java.lang.String, java.lang.Object):void
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object):void
        // invoke: com.google.gson.JsonObject.has(java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.getAsJsonObject(java.lang.String):com.google.gson.JsonObject
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsLong():long
        // invoke: com.vungle.warren.tasks.ReconfigJob.makeJobInfo(java.lang.String):com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobInfo.setDelay(long):com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobRunner.execute(com.vungle.warren.tasks.JobInfo):void
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.getAsJsonObject(java.lang.String):com.google.gson.JsonObject
        // invoke: com.google.gson.Gson.fromJson(com.google.gson.JsonElement, java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.vision.VisionConfig.<init>():void
        // invoke: com.vungle.warren.VisionController.setConfig(com.vungle.warren.vision.VisionConfig):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.InitCallback.onSuccess():void
        // invoke: com.vungle.warren.VungleLogger.debug(java.lang.String, java.lang.String):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: com.vungle.warren.SessionData.<init>():void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.vungle.warren.SessionData.setInitTimeStamp(long):void
        // invoke: com.vungle.warren.SessionData.setTimeout(long):void
        // invoke: com.vungle.warren.ServiceLocator.getInstance(android.content.Context):com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: com.vungle.warren.ServiceLocator.getInstance(android.content.Context):com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.utility.AppSession.setSessionData(com.vungle.warren.SessionData):com.vungle.warren.utility.AppSession
        // invoke: com.vungle.warren.Vungle$4.<init>(com.vungle.warren.Vungle):void
        // invoke: com.vungle.warren.utility.AppSession.setSessionCallback(com.vungle.warren.utility.AppSession$SessionCallback):com.vungle.warren.utility.AppSession
        // invoke: com.vungle.warren.utility.AppSession.observe():void
        // invoke: com.vungle.warren.persistence.Repository.loadValidPlacements():com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: com.vungle.warren.tasks.CleanupJob.makeJobInfo():com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobRunner.execute(com.vungle.warren.tasks.JobInfo):void
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: com.vungle.warren.Vungle$5.<init>(com.vungle.warren.Vungle):void
        // invoke: java.util.Collections.sort(java.util.List, java.util.Comparator):void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.utility.Executors.getUIExecutor():java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.Vungle$6.<init>(com.vungle.warren.Vungle, java.util.List, com.vungle.warren.AdLoader):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.CacheBustManager.setRefreshRate(long):void
        // invoke: com.vungle.warren.CacheBustManager.startBust():void
        // invoke: com.vungle.warren.tasks.SendReportsJob.makeJobInfo(boolean):com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobRunner.execute(com.vungle.warren.tasks.JobInfo):void
        // invoke: com.vungle.warren.tasks.SendLogsJob.makeJobInfo():com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobRunner.execute(com.vungle.warren.tasks.JobInfo):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: android.util.Log.getStackTraceString(java.lang.Throwable):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.Vungle.onInitError(com.vungle.warren.InitCallback, com.vungle.warren.error.VungleException):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.Vungle.onInitError(com.vungle.warren.InitCallback, com.vungle.warren.error.VungleException):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.Vungle.onInitError(com.vungle.warren.InitCallback, com.vungle.warren.error.VungleException):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.Vungle.onInitError(com.vungle.warren.InitCallback, com.vungle.warren.error.VungleException):void
    }
    protected static deInit():void {
        // registers=4, insnsUnits=91, instructions=43, tries=0
        // type-ref: com.vungle.warren.persistence.CacheManager
        // type-ref: com.vungle.warren.persistence.CacheManager
        // type-ref: com.vungle.warren.persistence.CacheManager
        // type-ref: com.vungle.warren.downloader.Downloader
        // type-ref: com.vungle.warren.downloader.Downloader
        // type-ref: com.vungle.warren.downloader.Downloader
        // type-ref: com.vungle.warren.AdLoader
        // type-ref: com.vungle.warren.AdLoader
        // type-ref: com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->context:android.content.Context
        // field-ref: com.vungle.warren.Vungle->cacheListener:com.vungle.warren.persistence.CacheManager$Listener
        // field-ref: com.vungle.warren.Vungle->playOperations:java.util.Map
        // field-ref: com.vungle.warren.Vungle->isInitialized:boolean
        // field-ref: com.vungle.warren.Vungle->isDepInit:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.Vungle->isInitializing:java.util.concurrent.atomic.AtomicBoolean
        // invoke: com.vungle.warren.ServiceLocator.getInstance(android.content.Context):com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator.isCreated(java.lang.Class):boolean
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.persistence.CacheManager.removeListener(com.vungle.warren.persistence.CacheManager$Listener):void
        // invoke: com.vungle.warren.ServiceLocator.isCreated(java.lang.Class):boolean
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.downloader.Downloader.cancelAll():void
        // invoke: com.vungle.warren.ServiceLocator.isCreated(java.lang.Class):boolean
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.AdLoader.clear():void
        // invoke: java.util.Map.clear():void
        // invoke: com.vungle.warren.ServiceLocator.deInit():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
    }
    static getAppContext():android.content.Context {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->context:android.content.Context
    }
    public static getAvailableBidTokens(android.content.Context):java.lang.String {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: com.vungle.warren.Vungle.getAvailableBidTokensBySize(android.content.Context, int):java.lang.String
    }
    public static getAvailableBidTokensBySize(android.content.Context, int):java.lang.String {
        // registers=6, insnsUnits=67, instructions=33, tries=0
        // const-string: "Context is null"
        // type-ref: com.vungle.warren.utility.Executors
        // type-ref: com.vungle.warren.utility.Executors
        // type-ref: com.vungle.warren.utility.TimeoutProvider
        // type-ref: com.vungle.warren.utility.TimeoutProvider
        // type-ref: com.vungle.warren.persistence.FutureResult
        // type-ref: com.vungle.warren.Vungle$15
        // type-ref: java.lang.String
        // field-ref: com.vungle.warren.Vungle->TAG:java.lang.String
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.ServiceLocator.getInstance(android.content.Context):com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.utility.Executors.getApiExecutor():java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.Vungle$15.<init>(android.content.Context, int):void
        // invoke: java.util.concurrent.ExecutorService.submit(java.util.concurrent.Callable):java.util.concurrent.Future
        // invoke: com.vungle.warren.persistence.FutureResult.<init>(java.util.concurrent.Future):void
        // invoke: com.vungle.warren.utility.TimeoutProvider.getTimeout():long
        // invoke: com.vungle.warren.persistence.FutureResult.get(long, java.util.concurrent.TimeUnit):java.lang.Object
    }
    static getAvailableSizeForHBT(int, java.lang.String, java.lang.String):int {
        // registers=7, insnsUnits=69, instructions=41, tries=0
        // const-string: ":"
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: java.lang.Math.floor(double):double
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Math.round(double):long
        // invoke: java.lang.Math.max(long, long):long
    }
    public static getCCPAStatus():com.vungle.warren.Vungle$Consent {
        // registers=1, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.vungle.warren.Vungle$Consent
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->ccpaStatus:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
    }
    private static getCCPAStatus(com.vungle.warren.model.Cookie):com.vungle.warren.Vungle$Consent {
        // registers=2, insnsUnits=24, instructions=14, tries=0
        // const-string: "ccpa_status"
        // const-string: "opted_out"
        // field-ref: com.vungle.warren.Vungle$Consent->OPTED_OUT:com.vungle.warren.Vungle$Consent
        // field-ref: com.vungle.warren.Vungle$Consent->OPTED_IN:com.vungle.warren.Vungle$Consent
        // invoke: com.vungle.warren.model.Cookie.getString(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    private static getConsent(com.vungle.warren.model.Cookie):com.vungle.warren.Vungle$Consent {
        // registers=2, insnsUnits=24, instructions=14, tries=0
        // const-string: "consent_status"
        // const-string: "opted_in"
        // field-ref: com.vungle.warren.Vungle$Consent->OPTED_IN:com.vungle.warren.Vungle$Consent
        // field-ref: com.vungle.warren.Vungle$Consent->OPTED_OUT:com.vungle.warren.Vungle$Consent
        // invoke: com.vungle.warren.model.Cookie.getString(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public static getConsentMessageVersion():java.lang.String {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->consentVersion:java.lang.String
    }
    private static getConsentMessageVersion(com.vungle.warren.model.Cookie):java.lang.String {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // const-string: "consent_message_version"
        // invoke: com.vungle.warren.model.Cookie.getString(java.lang.String):java.lang.String
    }
    public static getConsentStatus():com.vungle.warren.Vungle$Consent {
        // registers=5, insnsUnits=172, instructions=80, tries=0
        // const-string: "consentIsImportantToVungle"
        // const-string: "consent_status"
        // const-string: "opted_out"
        // const-string: "opted_out_by_timeout"
        // const-string: "opted_in"
        // type-ref: com.vungle.warren.utility.TimeoutProvider
        // type-ref: com.vungle.warren.utility.TimeoutProvider
        // type-ref: com.vungle.warren.persistence.Repository
        // type-ref: com.vungle.warren.persistence.Repository
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.vungle.warren.Vungle$Consent
        // field-ref: com.vungle.warren.Vungle->isDepInit:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->context:android.content.Context
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.vungle.warren.Vungle->consent:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.Vungle$Consent->OPTED_OUT:com.vungle.warren.Vungle$Consent
        // field-ref: com.vungle.warren.Vungle$Consent->OPTED_OUT:com.vungle.warren.Vungle$Consent
        // field-ref: com.vungle.warren.Vungle->consent:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.Vungle$Consent->OPTED_IN:com.vungle.warren.Vungle$Consent
        // field-ref: com.vungle.warren.Vungle$Consent->OPTED_IN:com.vungle.warren.Vungle$Consent
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->consent:java.util.concurrent.atomic.AtomicReference
        // invoke: com.vungle.warren.Vungle.isInitialized():boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: com.vungle.warren.ServiceLocator.getInstance(android.content.Context):com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.utility.TimeoutProvider.getTimeout():long
        // invoke: com.vungle.warren.persistence.FutureResult.get(long, java.util.concurrent.TimeUnit):java.lang.Object
        // invoke: com.vungle.warren.model.Cookie.getString(java.lang.String):java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
    }
    public static getNativeAd(java.lang.String, com.vungle.warren.AdConfig, com.vungle.warren.PlayAdCallback):com.vungle.warren.VungleNativeAd {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: com.vungle.warren.Vungle.getNativeAd(java.lang.String, java.lang.String, com.vungle.warren.AdConfig, com.vungle.warren.PlayAdCallback):com.vungle.warren.VungleNativeAd
    }
    public static getNativeAd(java.lang.String, java.lang.String, com.vungle.warren.AdConfig, com.vungle.warren.PlayAdCallback):com.vungle.warren.VungleNativeAd {
        // registers=5, insnsUnits=47, instructions=23, tries=0
        // const-string: "Please use Banners.getBanner(... ) to retrieve Banner Ad"
        // type-ref: com.vungle.warren.AdConfig
        // type-ref: com.vungle.warren.error.VungleException
        // field-ref: com.vungle.warren.Vungle->TAG:java.lang.String
        // invoke: com.vungle.warren.AdConfig.<init>():void
        // invoke: com.vungle.warren.AdConfig.getAdSize():com.vungle.warren.AdConfig$AdSize
        // invoke: com.vungle.warren.AdConfig$AdSize.isDefaultAdSize(com.vungle.warren.AdConfig$AdSize):boolean
        // invoke: com.vungle.warren.AdMarkup.fromString(java.lang.String):com.vungle.warren.AdMarkup
        // invoke: com.vungle.warren.Vungle.getNativeAdInternal(java.lang.String, com.vungle.warren.AdMarkup, com.vungle.warren.AdConfig, com.vungle.warren.PlayAdCallback):com.vungle.warren.ui.view.VungleNativeView
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.PlayAdCallback.onError(java.lang.String, com.vungle.warren.error.VungleException):void
    }
    static getNativeAdInternal(java.lang.String, com.vungle.warren.AdMarkup, com.vungle.warren.AdConfig, com.vungle.warren.PlayAdCallback):com.vungle.warren.ui.view.VungleNativeView {
        // registers=25, insnsUnits=253, instructions=124, tries=1
        // const-string: "Vungle is not initialized, returned VungleNativeAd = null"
        // const-string: "Native ad fail: "
        // const-string: "Vungle#playAd"
        // const-string: "Playing or Loading operation ongoing. Playing "
        // const-string: " Loading: "
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.AdLoader
        // type-ref: com.vungle.warren.AdLoader
        // type-ref: com.vungle.warren.AdRequest
        // type-ref: com.vungle.warren.ui.view.VungleNativeView
        // type-ref: com.vungle.warren.PresentationFactory
        // type-ref: com.vungle.warren.PresentationFactory
        // type-ref: com.vungle.warren.AdEventListener
        // type-ref: com.vungle.warren.persistence.Repository
        // type-ref: com.vungle.warren.persistence.Repository
        // type-ref: com.vungle.warren.tasks.JobRunner
        // type-ref: com.vungle.warren.tasks.JobRunner
        // type-ref: com.vungle.warren.VisionController
        // type-ref: com.vungle.warren.VisionController
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.error.VungleException
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->context:android.content.Context
        // field-ref: com.vungle.warren.Vungle->TAG:java.lang.String
        // field-ref: com.vungle.warren.Vungle->context:android.content.Context
        // field-ref: java.lang.Boolean->TRUE:java.lang.Boolean
        // field-ref: com.vungle.warren.Vungle->playOperations:java.util.Map
        // field-ref: com.vungle.warren.Vungle->context:android.content.Context
        // field-ref: com.vungle.warren.Vungle->playOperations:java.util.Map
        // field-ref: com.vungle.warren.Vungle->TAG:java.lang.String
        // field-ref: com.vungle.warren.Vungle->playOperations:java.util.Map
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.Vungle.onPlayError(java.lang.String, com.vungle.warren.PlayAdCallback, com.vungle.warren.error.VungleException):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.Vungle.onPlayError(java.lang.String, com.vungle.warren.PlayAdCallback, com.vungle.warren.error.VungleException):void
        // invoke: com.vungle.warren.ServiceLocator.getInstance(android.content.Context):com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.AdRequest.<init>(java.lang.String, com.vungle.warren.AdMarkup):void
        // invoke: com.vungle.warren.AdLoader.isLoading(com.vungle.warren.AdRequest):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.equals(java.lang.Object):boolean
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.AdEventListener.<init>(com.vungle.warren.AdRequest, java.util.Map, com.vungle.warren.PlayAdCallback, com.vungle.warren.persistence.Repository, com.vungle.warren.AdLoader, com.vungle.warren.tasks.JobRunner, com.vungle.warren.VisionController, com.vungle.warren.model.Placement, com.vungle.warren.model.Advertisement):void
        // invoke: com.vungle.warren.ui.view.VungleNativeView.<init>(android.content.Context, com.vungle.warren.AdRequest, com.vungle.warren.AdConfig, com.vungle.warren.PresentationFactory, com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.PlayAdCallback.onError(java.lang.String, com.vungle.warren.error.VungleException):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.Vungle.onPlayError(java.lang.String, com.vungle.warren.PlayAdCallback, com.vungle.warren.error.VungleException):void
    }
    static getValidAdvertisementModels(java.lang.String):java.util.Collection {
        // registers=4, insnsUnits=66, instructions=34, tries=0
        // const-string: "Vungle is not initialized return empty placements list"
        // type-ref: com.vungle.warren.persistence.Repository
        // type-ref: com.vungle.warren.persistence.Repository
        // type-ref: com.vungle.warren.utility.TimeoutProvider
        // type-ref: com.vungle.warren.utility.TimeoutProvider
        // type-ref: java.util.Collection
        // field-ref: com.vungle.warren.Vungle->TAG:java.lang.String
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->context:android.content.Context
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: com.vungle.warren.Vungle.isInitialized():boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: com.vungle.warren.ServiceLocator.getInstance(android.content.Context):com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.persistence.Repository.findValidAdvertisementsForPlacement(java.lang.String, java.lang.String):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.utility.TimeoutProvider.getTimeout():long
        // invoke: com.vungle.warren.persistence.FutureResult.get(long, java.util.concurrent.TimeUnit):java.lang.Object
        // invoke: java.util.Collections.emptyList():java.util.List
    }
    static getValidPlacementModels():java.util.Collection {
        // registers=4, insnsUnits=65, instructions=33, tries=0
        // const-string: "Vungle is not initialized return empty placements list"
        // type-ref: com.vungle.warren.persistence.Repository
        // type-ref: com.vungle.warren.persistence.Repository
        // type-ref: com.vungle.warren.utility.TimeoutProvider
        // type-ref: com.vungle.warren.utility.TimeoutProvider
        // type-ref: java.util.Collection
        // field-ref: com.vungle.warren.Vungle->TAG:java.lang.String
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->context:android.content.Context
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: com.vungle.warren.Vungle.isInitialized():boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: com.vungle.warren.ServiceLocator.getInstance(android.content.Context):com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.persistence.Repository.loadValidPlacements():com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.utility.TimeoutProvider.getTimeout():long
        // invoke: com.vungle.warren.persistence.FutureResult.get(long, java.util.concurrent.TimeUnit):java.lang.Object
        // invoke: java.util.Collections.emptyList():java.util.List
    }
    public static getValidPlacements():java.util.Collection {
        // registers=4, insnsUnits=65, instructions=33, tries=0
        // const-string: "Vungle is not initialized return empty placements list"
        // type-ref: com.vungle.warren.persistence.Repository
        // type-ref: com.vungle.warren.persistence.Repository
        // type-ref: com.vungle.warren.utility.TimeoutProvider
        // type-ref: com.vungle.warren.utility.TimeoutProvider
        // type-ref: java.util.Collection
        // field-ref: com.vungle.warren.Vungle->TAG:java.lang.String
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->context:android.content.Context
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: com.vungle.warren.Vungle.isInitialized():boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: com.vungle.warren.ServiceLocator.getInstance(android.content.Context):com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.persistence.Repository.getValidPlacementIds():com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.utility.TimeoutProvider.getTimeout():long
        // invoke: com.vungle.warren.persistence.FutureResult.get(long, java.util.concurrent.TimeUnit):java.lang.Object
        // invoke: java.util.Collections.emptyList():java.util.List
    }
    public static init(java.lang.String, android.content.Context, com.vungle.warren.InitCallback):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.vungle.warren.VungleSettings$Builder
        // invoke: com.vungle.warren.VungleSettings$Builder.<init>():void
        // invoke: com.vungle.warren.VungleSettings$Builder.build():com.vungle.warren.VungleSettings
        // invoke: com.vungle.warren.Vungle.init(java.lang.String, android.content.Context, com.vungle.warren.InitCallback, com.vungle.warren.VungleSettings):void
    }
    public static init(java.lang.String, android.content.Context, com.vungle.warren.InitCallback, com.vungle.warren.VungleSettings):void {
        // registers=10, insnsUnits=244, instructions=117, tries=0
        // const-string: "Vungle#init"
        // const-string: "init request"
        // const-string: "SDK is supported only for API versions 21 and above"
        // const-string: "init already complete"
        // const-string: "init ongoing"
        // const-string: "android.permission.ACCESS_NETWORK_STATE"
        // const-string: "android.permission.INTERNET"
        // const-string: "Network permissions not granted"
        // const-string: "A valid InitCallback required to ensure API calls are being made after initialize is successful"
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.utility.platform.Platform
        // type-ref: com.vungle.warren.utility.platform.Platform
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.RuntimeValues
        // type-ref: com.vungle.warren.RuntimeValues
        // type-ref: com.vungle.warren.utility.Executors
        // type-ref: com.vungle.warren.utility.Executors
        // type-ref: com.vungle.warren.InitCallbackWrapper
        // type-ref: com.vungle.warren.InitCallbackWrapper
        // type-ref: android.app.Application
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.Vungle$1
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.vungle.warren.Vungle->TAG:java.lang.String
        // field-ref: com.vungle.warren.RuntimeValues->settings:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.Vungle->TAG:java.lang.String
        // field-ref: com.vungle.warren.Vungle->isInitializing:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.Vungle->TAG:java.lang.String
        // field-ref: com.vungle.warren.RuntimeValues->initCallback:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.Vungle->TAG:java.lang.String
        // field-ref: com.vungle.warren.Vungle->isInitializing:java.util.concurrent.atomic.AtomicBoolean
        // invoke: com.vungle.warren.VungleLogger.debug(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.InitCallback.onError(com.vungle.warren.error.VungleException):void
        // invoke: com.vungle.warren.ServiceLocator.getInstance(android.content.Context):com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.utility.platform.Platform.isAtLeastMinimumSDK():boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.InitCallback.onError(com.vungle.warren.error.VungleException):void
        // invoke: com.vungle.warren.ServiceLocator.getInstance(android.content.Context):com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.utility.Executors.getUIExecutor():java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.InitCallbackWrapper.<init>(java.util.concurrent.ExecutorService, com.vungle.warren.InitCallback):void
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.InitCallback.onError(com.vungle.warren.error.VungleException):void
        // invoke: com.vungle.warren.Vungle.isInitialized():boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.InitCallback.onSuccess():void
        // invoke: com.vungle.warren.VungleLogger.debug(java.lang.String, java.lang.String):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.getAndSet(boolean):boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.Vungle.onInitError(com.vungle.warren.InitCallback, com.vungle.warren.error.VungleException):void
        // invoke: androidx.core.content.PermissionChecker.checkCallingOrSelfPermission(android.content.Context, java.lang.String):int
        // invoke: androidx.core.content.PermissionChecker.checkCallingOrSelfPermission(android.content.Context, java.lang.String):int
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: com.vungle.warren.utility.Executors.getBackgroundExecutor():java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.Vungle$1.<init>(java.lang.String, com.vungle.warren.RuntimeValues, com.vungle.warren.ServiceLocator, android.content.Context):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.Vungle.onInitError(com.vungle.warren.InitCallback, com.vungle.warren.error.VungleException):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.InitCallback.onError(com.vungle.warren.error.VungleException):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static init(java.util.Collection, java.lang.String, android.content.Context, com.vungle.warren.InitCallback):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.vungle.warren.VungleSettings$Builder
        // invoke: com.vungle.warren.VungleSettings$Builder.<init>():void
        // invoke: com.vungle.warren.VungleSettings$Builder.build():com.vungle.warren.VungleSettings
        // invoke: com.vungle.warren.Vungle.init(java.lang.String, android.content.Context, com.vungle.warren.InitCallback, com.vungle.warren.VungleSettings):void
    }
    public static isInitialized():boolean {
        // registers=1, insnsUnits=14, instructions=9, tries=0
        // field-ref: com.vungle.warren.Vungle->isInitialized:boolean
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->context:android.content.Context
    }
    public static loadAd(java.lang.String, com.vungle.warren.AdConfig, com.vungle.warren.LoadAdCallback):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.Vungle.loadAd(java.lang.String, java.lang.String, com.vungle.warren.AdConfig, com.vungle.warren.LoadAdCallback):void
    }
    public static loadAd(java.lang.String, com.vungle.warren.LoadAdCallback):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.vungle.warren.AdConfig
        // invoke: com.vungle.warren.AdConfig.<init>():void
        // invoke: com.vungle.warren.Vungle.loadAd(java.lang.String, com.vungle.warren.AdConfig, com.vungle.warren.LoadAdCallback):void
    }
    public static loadAd(java.lang.String, java.lang.String, com.vungle.warren.AdConfig, com.vungle.warren.LoadAdCallback):void {
        // registers=6, insnsUnits=62, instructions=29, tries=0
        // const-string: "Vungle#loadAd"
        // const-string: "loadAd API call invoked"
        // const-string: "Vungle is not initialized"
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.error.VungleException
        // field-ref: com.vungle.warren.Vungle->TAG:java.lang.String
        // invoke: com.vungle.warren.VungleLogger.debug(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.Vungle.isInitialized():boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.Vungle.onLoadError(java.lang.String, com.vungle.warren.LoadAdCallback, com.vungle.warren.error.VungleException):void
        // invoke: com.vungle.warren.AdConfig.getAdSize():com.vungle.warren.AdConfig$AdSize
        // invoke: com.vungle.warren.AdConfig$AdSize.isDefaultAdSize(com.vungle.warren.AdConfig$AdSize):boolean
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.Vungle.onLoadError(java.lang.String, com.vungle.warren.LoadAdCallback, com.vungle.warren.error.VungleException):void
        // invoke: com.vungle.warren.AdMarkup.fromString(java.lang.String):com.vungle.warren.AdMarkup
        // invoke: com.vungle.warren.Vungle.loadAdInternal(java.lang.String, com.vungle.warren.AdMarkup, com.vungle.warren.AdConfig, com.vungle.warren.LoadAdCallback):void
    }
    static loadAdInternal(java.lang.String, com.vungle.warren.AdMarkup, com.vungle.warren.AdConfig, com.vungle.warren.LoadAdCallback):void {
        // registers=7, insnsUnits=73, instructions=34, tries=0
        // const-string: "Vungle is not initialized"
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.LoadAdCallbackWrapper
        // type-ref: com.vungle.warren.utility.Executors
        // type-ref: com.vungle.warren.utility.Executors
        // type-ref: com.vungle.warren.AdLoader
        // type-ref: com.vungle.warren.AdLoader
        // type-ref: com.vungle.warren.AdRequest
        // type-ref: com.vungle.warren.AdConfig
        // field-ref: com.vungle.warren.Vungle->TAG:java.lang.String
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->context:android.content.Context
        // invoke: com.vungle.warren.Vungle.isInitialized():boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.Vungle.onLoadError(java.lang.String, com.vungle.warren.LoadAdCallback, com.vungle.warren.error.VungleException):void
        // invoke: com.vungle.warren.ServiceLocator.getInstance(android.content.Context):com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.utility.Executors.getUIExecutor():java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.LoadAdCallbackWrapper.<init>(java.util.concurrent.ExecutorService, com.vungle.warren.LoadAdCallback):void
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.AdRequest.<init>(java.lang.String, com.vungle.warren.AdMarkup):void
        // invoke: com.vungle.warren.AdConfig.<init>():void
        // invoke: com.vungle.warren.AdLoader.load(com.vungle.warren.AdRequest, com.vungle.warren.AdConfig, com.vungle.warren.LoadAdCallback):void
    }
    private static onInitError(com.vungle.warren.InitCallback, com.vungle.warren.error.VungleException):void {
        // registers=2, insnsUnits=42, instructions=21, tries=0
        // const-string: "Vungle#init"
        // invoke: com.vungle.warren.InitCallback.onError(com.vungle.warren.error.VungleException):void
        // invoke: com.vungle.warren.error.VungleException.getLocalizedMessage():java.lang.String
        // invoke: com.vungle.warren.error.VungleException.getLocalizedMessage():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: com.vungle.warren.error.VungleException.getLocalizedMessage():java.lang.String
        // invoke: com.vungle.warren.error.VungleException.getExceptionCode():int
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
    }
    private static onLoadError(java.lang.String, com.vungle.warren.LoadAdCallback, com.vungle.warren.error.VungleException):void {
        // registers=3, insnsUnits=42, instructions=21, tries=0
        // const-string: "Vungle#loadAd"
        // invoke: com.vungle.warren.LoadAdCallback.onError(java.lang.String, com.vungle.warren.error.VungleException):void
        // invoke: com.vungle.warren.error.VungleException.getLocalizedMessage():java.lang.String
        // invoke: com.vungle.warren.error.VungleException.getLocalizedMessage():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: com.vungle.warren.error.VungleException.getLocalizedMessage():java.lang.String
        // invoke: com.vungle.warren.error.VungleException.getExceptionCode():int
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
    }
    private static onPlayError(java.lang.String, com.vungle.warren.PlayAdCallback, com.vungle.warren.error.VungleException):void {
        // registers=3, insnsUnits=42, instructions=21, tries=0
        // const-string: "Vungle#playAd"
        // invoke: com.vungle.warren.PlayAdCallback.onError(java.lang.String, com.vungle.warren.error.VungleException):void
        // invoke: com.vungle.warren.error.VungleException.getLocalizedMessage():java.lang.String
        // invoke: com.vungle.warren.error.VungleException.getLocalizedMessage():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: com.vungle.warren.error.VungleException.getLocalizedMessage():java.lang.String
        // invoke: com.vungle.warren.error.VungleException.getExceptionCode():int
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
    }
    public static playAd(java.lang.String, com.vungle.warren.AdConfig, com.vungle.warren.PlayAdCallback):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.Vungle.playAd(java.lang.String, java.lang.String, com.vungle.warren.AdConfig, com.vungle.warren.PlayAdCallback):void
    }
    public static playAd(java.lang.String, java.lang.String, com.vungle.warren.AdConfig, com.vungle.warren.PlayAdCallback):void {
        // registers=15, insnsUnits=120, instructions=61, tries=0
        // const-string: "Vungle#playAd"
        // const-string: "playAd call invoked"
        // const-string: "Locator is not initialized"
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.utility.Executors
        // type-ref: com.vungle.warren.utility.Executors
        // type-ref: com.vungle.warren.persistence.Repository
        // type-ref: com.vungle.warren.persistence.Repository
        // type-ref: com.vungle.warren.AdLoader
        // type-ref: com.vungle.warren.AdLoader
        // type-ref: com.vungle.warren.VungleApiClient
        // type-ref: com.vungle.warren.VungleApiClient
        // type-ref: com.vungle.warren.PlayAdCallbackWrapper
        // type-ref: com.vungle.warren.Vungle$9
        // field-ref: com.vungle.warren.Vungle->TAG:java.lang.String
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->context:android.content.Context
        // invoke: com.vungle.warren.VungleLogger.debug(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.Vungle.isInitialized():boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.Vungle.onPlayError(java.lang.String, com.vungle.warren.PlayAdCallback, com.vungle.warren.error.VungleException):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.Vungle.onPlayError(java.lang.String, com.vungle.warren.PlayAdCallback, com.vungle.warren.error.VungleException):void
        // invoke: com.vungle.warren.ServiceLocator.getInstance(android.content.Context):com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.utility.Executors.getUIExecutor():java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.PlayAdCallbackWrapper.<init>(java.util.concurrent.ExecutorService, com.vungle.warren.PlayAdCallback):void
        // invoke: com.vungle.warren.utility.Executors.getBackgroundExecutor():java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.Vungle$9.<init>(java.lang.String, java.lang.String, com.vungle.warren.AdLoader, com.vungle.warren.PlayAdCallback, com.vungle.warren.persistence.Repository, com.vungle.warren.AdConfig, com.vungle.warren.VungleApiClient, com.vungle.warren.utility.Executors):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
    static reConfigure():void {
        // registers=4, insnsUnits=62, instructions=31, tries=0
        // type-ref: com.vungle.warren.utility.Executors
        // type-ref: com.vungle.warren.utility.Executors
        // type-ref: com.vungle.warren.RuntimeValues
        // type-ref: com.vungle.warren.RuntimeValues
        // type-ref: com.vungle.warren.Vungle$2
        // type-ref: com.vungle.warren.InitCallback
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->context:android.content.Context
        // field-ref: com.vungle.warren.Vungle->appID:java.lang.String
        // field-ref: com.vungle.warren.Vungle->context:android.content.Context
        // field-ref: com.vungle.warren.RuntimeValues->initCallback:java.util.concurrent.atomic.AtomicReference
        // invoke: com.vungle.warren.ServiceLocator.getInstance(android.content.Context):com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.Vungle.isInitialized():boolean
        // invoke: com.vungle.warren.utility.Executors.getBackgroundExecutor():java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.Vungle$2.<init>(com.vungle.warren.RuntimeValues):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.vungle.warren.Vungle.init(java.lang.String, android.content.Context, com.vungle.warren.InitCallback):void
    }
    private static renderAd(com.vungle.warren.AdRequest, com.vungle.warren.PlayAdCallback, com.vungle.warren.model.Placement, com.vungle.warren.model.Advertisement):void {
        // registers=18, insnsUnits=97, instructions=55, tries=2
        // const-string: "Sdk is not initialized"
        // type-ref: com.vungle.warren.Vungle
        // type-ref: com.vungle.warren.Vungle$10
        // type-ref: com.vungle.warren.persistence.Repository
        // type-ref: com.vungle.warren.persistence.Repository
        // type-ref: com.vungle.warren.AdLoader
        // type-ref: com.vungle.warren.AdLoader
        // type-ref: com.vungle.warren.tasks.JobRunner
        // type-ref: com.vungle.warren.tasks.JobRunner
        // type-ref: com.vungle.warren.VisionController
        // type-ref: com.vungle.warren.VisionController
        // field-ref: com.vungle.warren.Vungle->TAG:java.lang.String
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->context:android.content.Context
        // field-ref: com.vungle.warren.Vungle->playOperations:java.util.Map
        // field-ref: com.vungle.warren.Vungle->context:android.content.Context
        // field-ref: com.vungle.warren.Vungle->context:android.content.Context
        // invoke: com.vungle.warren.Vungle.isInitialized():boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.ServiceLocator.getInstance(android.content.Context):com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.Vungle$10.<init>(com.vungle.warren.AdRequest, java.util.Map, com.vungle.warren.PlayAdCallback, com.vungle.warren.persistence.Repository, com.vungle.warren.AdLoader, com.vungle.warren.tasks.JobRunner, com.vungle.warren.VisionController, com.vungle.warren.model.Placement, com.vungle.warren.model.Advertisement):void
        // invoke: com.vungle.warren.ui.VungleActivity.setEventListener(com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener):void
        // invoke: com.vungle.warren.AdActivity.createIntent(android.content.Context, com.vungle.warren.AdRequest):android.content.Intent
        // invoke: com.vungle.warren.utility.ActivityManager.startWhenForeground(android.content.Context, android.content.Intent, com.vungle.warren.utility.ActivityManager$LeftApplicationCallback):void
    }
    private static saveGDPRConsent(com.vungle.warren.persistence.Repository, com.vungle.warren.Vungle$Consent, java.lang.String):void {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // const-string: "consentIsImportantToVungle"
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.vungle.warren.Vungle$13
        // invoke: com.vungle.warren.Vungle$13.<init>(com.vungle.warren.Vungle$Consent, java.lang.String, com.vungle.warren.persistence.Repository):void
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class, com.vungle.warren.persistence.Repository$LoadCallback):void
    }
    public static setHeaderBiddingCallback(com.vungle.warren.HeaderBiddingCallback):void {
        // registers=5, insnsUnits=42, instructions=21, tries=0
        // type-ref: com.vungle.warren.RuntimeValues
        // type-ref: com.vungle.warren.RuntimeValues
        // type-ref: com.vungle.warren.HeaderBiddingCallbackWrapper
        // type-ref: com.vungle.warren.utility.Executors
        // type-ref: com.vungle.warren.utility.Executors
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->context:android.content.Context
        // field-ref: com.vungle.warren.RuntimeValues->headerBiddingCallback:java.util.concurrent.atomic.AtomicReference
        // invoke: com.vungle.warren.ServiceLocator.getInstance(android.content.Context):com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.utility.Executors.getUIExecutor():java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.HeaderBiddingCallbackWrapper.<init>(java.util.concurrent.ExecutorService, com.vungle.warren.HeaderBiddingCallback):void
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
    }
    public static setIncentivizedFields(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void {
        // registers=14, insnsUnits=45, instructions=25, tries=0
        // const-string: "Vungle is not initialized, context is null"
        // type-ref: com.vungle.warren.utility.Executors
        // type-ref: com.vungle.warren.utility.Executors
        // type-ref: com.vungle.warren.Vungle$7
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->context:android.content.Context
        // field-ref: com.vungle.warren.Vungle->TAG:java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.ServiceLocator.getInstance(android.content.Context):com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.utility.Executors.getBackgroundExecutor():java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.Vungle$7.<init>(com.vungle.warren.ServiceLocator, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
    private static stopPlaying():void {
        // registers=4, insnsUnits=31, instructions=15, tries=0
        // const-string: "AdvertisementBus"
        // const-string: "command"
        // const-string: "stopAll"
        // type-ref: android.content.Intent
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->context:android.content.Context
        // field-ref: com.vungle.warren.Vungle->context:android.content.Context
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager.getInstance(android.content.Context):androidx.localbroadcastmanager.content.LocalBroadcastManager
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager.sendBroadcast(android.content.Intent):boolean
    }
    public static updateCCPAStatus(com.vungle.warren.Vungle$Consent):void {
        // registers=3, insnsUnits=58, instructions=29, tries=0
        // const-string: "Unable to update CCPA status, Invalid input parameter."
        // const-string: "Vungle is not initialized"
        // type-ref: com.vungle.warren.persistence.Repository
        // type-ref: com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.Vungle->TAG:java.lang.String
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->ccpaStatus:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.Vungle->isDepInit:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.Vungle->context:android.content.Context
        // field-ref: com.vungle.warren.Vungle->TAG:java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: com.vungle.warren.Vungle.isInitialized():boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: com.vungle.warren.ServiceLocator.getInstance(android.content.Context):com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.Vungle.updateCCPAStatus(com.vungle.warren.persistence.Repository, com.vungle.warren.Vungle$Consent):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    private static updateCCPAStatus(com.vungle.warren.persistence.Repository, com.vungle.warren.Vungle$Consent):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "ccpaIsImportantToVungle"
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.vungle.warren.Vungle$14
        // invoke: com.vungle.warren.Vungle$14.<init>(com.vungle.warren.Vungle$Consent, com.vungle.warren.persistence.Repository):void
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class, com.vungle.warren.persistence.Repository$LoadCallback):void
    }
    public static updateConsentStatus(com.vungle.warren.Vungle$Consent, java.lang.String):void {
        // registers=4, insnsUnits=69, instructions=34, tries=0
        // const-string: "Cannot set consent with a null consent, please check your code"
        // const-string: "Vungle is not initialized"
        // type-ref: com.vungle.warren.persistence.Repository
        // type-ref: com.vungle.warren.persistence.Repository
        // type-ref: com.vungle.warren.Vungle$Consent
        // field-ref: com.vungle.warren.Vungle->TAG:java.lang.String
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->consent:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.Vungle->consentVersion:java.lang.String
        // field-ref: com.vungle.warren.Vungle->isDepInit:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.Vungle->context:android.content.Context
        // field-ref: com.vungle.warren.Vungle->consent:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.Vungle->consentVersion:java.lang.String
        // field-ref: com.vungle.warren.Vungle->TAG:java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: com.vungle.warren.Vungle.isInitialized():boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: com.vungle.warren.ServiceLocator.getInstance(android.content.Context):com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.vungle.warren.Vungle.saveGDPRConsent(com.vungle.warren.persistence.Repository, com.vungle.warren.Vungle$Consent, java.lang.String):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
}
