package com.vungle.warren;
// SourceFile: AdLoader.java from classes2.dex
public class AdLoader {
    public static final boolean DEFAULT_LOAD_OPTIMIZATION_ENABLED;
    private static final java.lang.String DOWNLOAD_AD_ASSETS_CONTEXT;
    private static final java.lang.String DOWNLOAD_AD_CALLBACK_ON_DOWNLOAD_COMPLETED_CONTEXT;
    public static final long EXPONENTIAL_RATE;
    private static final java.lang.String FETCH_AD_METADATA_CONTEXT;
    private static final java.lang.String GET_ASSET_DOWNLOAD_LISTENER_CONTEXT;
    private static final java.lang.String LOAD_AD_EXECUTE_CONTEXT;
    private static final java.lang.String NOT_A_DIR;
    private static final java.lang.String ON_ASSET_DOWNLOAD_FINISHED_CONTEXT;
    private static final java.lang.String OP_ID_AND_ADVERTISEMENT_FORMAT;
    private static final java.lang.String PLACEMENT_ID_AND_ADVERTISEMENT_FORMAT_2_3;
    private static final java.lang.String PLACEMENT_ID_AND_ADVERTISEMENT_FORMAT_3_4;
    public static final int RETRY_COUNT;
    public static final long RETRY_DELAY;
    private static final java.lang.String STRING_AND_OP_ID_FORMAT;
    private static final java.lang.String TAG;
    public static final java.lang.String TT_DOWNLOAD_CONTEXT;
    private boolean adLoadOptimizationEnabled;
    private final com.vungle.warren.persistence.CacheManager cacheManager;
    private final com.vungle.warren.downloader.Downloader downloader;
    private final java.util.concurrent.atomic.AtomicReference jobRunnerRef;
    private final java.util.Map loadOperations;
    private final com.vungle.warren.omsdk.OMInjector omInjector;
    private final java.util.Map pendingOperations;
    private final com.vungle.warren.persistence.Repository repository;
    private final com.vungle.warren.RuntimeValues runtimeValues;
    private final com.vungle.warren.utility.Executors sdkExecutors;
    private final com.vungle.warren.OperationSequence sequence;
    private com.vungle.warren.AdRequest sequenceLoadingRequest;
    private final java.util.List startingOperations;
    private final com.vungle.warren.VisionController visionController;
    private final com.vungle.warren.VungleStaticApi vungleApi;
    private final com.vungle.warren.VungleApiClient vungleApiClient;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>(com.vungle.warren.utility.Executors, com.vungle.warren.persistence.Repository, com.vungle.warren.VungleApiClient, com.vungle.warren.persistence.CacheManager, com.vungle.warren.downloader.Downloader, com.vungle.warren.RuntimeValues, com.vungle.warren.VungleStaticApi, com.vungle.warren.VisionController, com.vungle.warren.OperationSequence, com.vungle.warren.omsdk.OMInjector):void {
        // registers=12, insnsUnits=58, instructions=28, tries=0
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.CopyOnWriteArrayList
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.AdLoader->loadOperations:java.util.Map
        // field-ref: com.vungle.warren.AdLoader->pendingOperations:java.util.Map
        // field-ref: com.vungle.warren.AdLoader->startingOperations:java.util.List
        // field-ref: com.vungle.warren.AdLoader->sequenceLoadingRequest:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader->jobRunnerRef:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.AdLoader->adLoadOptimizationEnabled:boolean
        // field-ref: com.vungle.warren.AdLoader->sdkExecutors:com.vungle.warren.utility.Executors
        // field-ref: com.vungle.warren.AdLoader->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.AdLoader->vungleApiClient:com.vungle.warren.VungleApiClient
        // field-ref: com.vungle.warren.AdLoader->cacheManager:com.vungle.warren.persistence.CacheManager
        // field-ref: com.vungle.warren.AdLoader->downloader:com.vungle.warren.downloader.Downloader
        // field-ref: com.vungle.warren.AdLoader->runtimeValues:com.vungle.warren.RuntimeValues
        // field-ref: com.vungle.warren.AdLoader->vungleApi:com.vungle.warren.VungleStaticApi
        // field-ref: com.vungle.warren.AdLoader->visionController:com.vungle.warren.VisionController
        // field-ref: com.vungle.warren.AdLoader->sequence:com.vungle.warren.OperationSequence
        // field-ref: com.vungle.warren.AdLoader->omInjector:com.vungle.warren.omsdk.OMInjector
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
    }
    static access$002(com.vungle.warren.AdLoader, com.vungle.warren.AdRequest):com.vungle.warren.AdRequest {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdLoader->sequenceLoadingRequest:com.vungle.warren.AdRequest
    }
    static access$100(com.vungle.warren.AdLoader):com.vungle.warren.OperationSequence {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdLoader->sequence:com.vungle.warren.OperationSequence
    }
    static access$1000(com.vungle.warren.AdLoader):com.vungle.warren.VungleStaticApi {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdLoader->vungleApi:com.vungle.warren.VungleStaticApi
    }
    static access$1100(com.vungle.warren.AdLoader, com.vungle.warren.model.Placement, com.vungle.warren.AdConfig$AdSize):boolean {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.AdLoader.isSizeInvalid(com.vungle.warren.model.Placement, com.vungle.warren.AdConfig$AdSize):boolean
    }
    static access$1200(com.vungle.warren.AdLoader, com.vungle.warren.model.Advertisement):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.AdLoader.canReDownload(com.vungle.warren.model.Advertisement):boolean
    }
    static access$1300():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdLoader->TAG:java.lang.String
    }
    static access$1400(com.vungle.warren.AdLoader):com.vungle.warren.RuntimeValues {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdLoader->runtimeValues:com.vungle.warren.RuntimeValues
    }
    static access$1500(com.vungle.warren.AdLoader):com.vungle.warren.persistence.CacheManager {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdLoader->cacheManager:com.vungle.warren.persistence.CacheManager
    }
    static access$1600(com.vungle.warren.AdLoader, com.vungle.warren.AdRequest, boolean):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.AdLoader.setLoading(com.vungle.warren.AdRequest, boolean):void
    }
    static access$1700(com.vungle.warren.AdLoader, com.vungle.warren.AdLoader$Operation, com.vungle.warren.model.Advertisement, com.vungle.warren.AdLoader$DownloadCallback):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.AdLoader.downloadAdAssets(com.vungle.warren.AdLoader$Operation, com.vungle.warren.model.Advertisement, com.vungle.warren.AdLoader$DownloadCallback):void
    }
    static access$1800(com.vungle.warren.AdLoader, com.vungle.warren.AdLoader$Operation, com.vungle.warren.persistence.Repository):boolean {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.AdLoader.isReadyForHBP(com.vungle.warren.AdLoader$Operation, com.vungle.warren.persistence.Repository):boolean
    }
    static access$1900(com.vungle.warren.AdLoader, com.vungle.warren.AdLoader$Operation, com.vungle.warren.model.Placement, com.vungle.warren.AdLoader$DownloadCallback):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.AdLoader.fetchAdMetadata(com.vungle.warren.AdLoader$Operation, com.vungle.warren.model.Placement, com.vungle.warren.AdLoader$DownloadCallback):void
    }
    static access$200(com.vungle.warren.AdLoader, com.vungle.warren.AdLoader$Operation, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.AdLoader.onError(com.vungle.warren.AdLoader$Operation, int):void
    }
    static access$2000(com.vungle.warren.AdLoader, java.lang.Throwable):com.vungle.warren.error.VungleException {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.AdLoader.retrofitToVungleException(java.lang.Throwable):com.vungle.warren.error.VungleException
    }
    static access$2100(com.vungle.warren.AdLoader):com.vungle.warren.VungleApiClient {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdLoader->vungleApiClient:com.vungle.warren.VungleApiClient
    }
    static access$2200(com.vungle.warren.AdLoader, int):com.vungle.warren.error.VungleException {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.AdLoader.reposeCodeToVungleException(int):com.vungle.warren.error.VungleException
    }
    static access$2300(com.vungle.warren.AdLoader):com.vungle.warren.VisionController {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdLoader->visionController:com.vungle.warren.VisionController
    }
    static access$2400(com.vungle.warren.AdLoader, java.lang.String):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.AdLoader.isUrlValid(java.lang.String):boolean
    }
    static access$2500(com.vungle.warren.AdLoader):com.vungle.warren.utility.Executors {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdLoader->sdkExecutors:com.vungle.warren.utility.Executors
    }
    static access$2600(com.vungle.warren.AdLoader, com.vungle.warren.AdLoader$Operation, com.vungle.warren.AdLoader$DownloadCallback, java.lang.String, java.util.List, boolean):void {
        // registers=6, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.AdLoader.onAssetDownloadFinished(com.vungle.warren.AdLoader$Operation, com.vungle.warren.AdLoader$DownloadCallback, java.lang.String, java.util.List, boolean):void
    }
    static access$2700(com.vungle.warren.AdLoader, java.io.File):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.AdLoader.isZip(java.io.File):boolean
    }
    static access$2800(com.vungle.warren.AdLoader, com.vungle.warren.AdLoader$Operation, com.vungle.warren.model.Advertisement, com.vungle.warren.AdLoader$DownloadCallback):boolean {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.AdLoader.injectOMIfNeeded(com.vungle.warren.AdLoader$Operation, com.vungle.warren.model.Advertisement, com.vungle.warren.AdLoader$DownloadCallback):boolean
    }
    static access$2900(com.vungle.warren.AdLoader, com.vungle.warren.AdLoader$Operation, com.vungle.warren.AdLoader$DownloadCallback, com.vungle.warren.model.AdAsset, com.vungle.warren.model.Advertisement):void {
        // registers=5, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.AdLoader.processTemplate(com.vungle.warren.AdLoader$Operation, com.vungle.warren.AdLoader$DownloadCallback, com.vungle.warren.model.AdAsset, com.vungle.warren.model.Advertisement):void
    }
    static access$300(com.vungle.warren.AdLoader):java.util.List {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdLoader->startingOperations:java.util.List
    }
    static access$3000(com.vungle.warren.AdLoader, com.vungle.warren.model.Advertisement):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.AdLoader.isAdLoadOptimizationEnabled(com.vungle.warren.model.Advertisement):boolean
    }
    static access$400(com.vungle.warren.AdLoader):java.util.Map {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdLoader->loadOperations:java.util.Map
    }
    static access$500(com.vungle.warren.AdLoader, com.vungle.warren.AdLoader$Operation):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.AdLoader.onChangePriority(com.vungle.warren.AdLoader$Operation):void
    }
    static access$600(com.vungle.warren.AdLoader, com.vungle.warren.AdLoader$Operation):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.AdLoader.startLoading(com.vungle.warren.AdLoader$Operation):void
    }
    static access$700(com.vungle.warren.AdLoader, com.vungle.warren.AdRequest):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.AdLoader.tryLoadNextInQueue(com.vungle.warren.AdRequest):void
    }
    static access$800(com.vungle.warren.AdLoader):com.vungle.warren.persistence.Repository {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdLoader->repository:com.vungle.warren.persistence.Repository
    }
    private canReDownload(com.vungle.warren.model.Advertisement):boolean {
        // registers=7, insnsUnits=87, instructions=47, tries=0
        // type-ref: java.util.List
        // type-ref: com.vungle.warren.model.AdAsset
        // type-ref: java.io.File
        // field-ref: com.vungle.warren.AdLoader->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.model.AdAsset->fileType:int
        // field-ref: com.vungle.warren.model.AdAsset->localPath:java.lang.String
        // field-ref: com.vungle.warren.model.AdAsset->serverPath:java.lang.String
        // invoke: com.vungle.warren.model.Advertisement.getState():int
        // invoke: com.vungle.warren.model.Advertisement.getState():int
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.loadAllAdAssets(java.lang.String):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: com.vungle.warren.AdLoader.fileIsValid(java.io.File, com.vungle.warren.model.AdAsset):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
    }
    private checkAndUpdateHBPPlacementBannerSize(java.lang.String, com.vungle.warren.AdConfig$AdSize):void {
        // registers=6, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.vungle.warren.model.Placement
        // type-ref: com.vungle.warren.AdLoader$3
        // field-ref: com.vungle.warren.AdLoader->repository:com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.AdLoader$3.<init>(com.vungle.warren.AdLoader, com.vungle.warren.AdConfig$AdSize):void
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class, com.vungle.warren.persistence.Repository$LoadCallback):void
    }
    private downloadAdAssets(com.vungle.warren.AdLoader$Operation, com.vungle.warren.model.Advertisement, com.vungle.warren.AdLoader$DownloadCallback):void {
        // registers=15, insnsUnits=522, instructions=254, tries=2
        // const-string: "AdLoader#downloadAdAssets; loadAd sequence"
        // const-string: "One or more ad asset URLs is empty or not valid;request = %1$s; advertisement = %2$s"
        // const-string: "Aborting, Failed to download Ad assets for: "
        // const-string: "Cannot load all ad assets; op.request = %1$s; advertisement = %2$s"
        // const-string: "Cannot download ad assets - asset filetype is zip_asset;request = %1$s; advertisement = %2$s"
        // const-string: "Cannot download ad assets - empty ;request = %1$s; advertisement = %2$s"
        // const-string: "Starting download for "
        // const-string: "Can't save asset %1$s; exception = %2$s"
        // const-string: "Start to download assets,  request = %1$s at: %2$d"
        // const-string: "ttDownloadContext"
        // const-string: "Cannot save advertisement op.request = %1$s; advertisement = %2$s"
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.DownloadCallbackWrapper
        // type-ref: java.util.List
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.model.AdAsset
        // type-ref: java.io.File
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.downloader.DownloadRequest
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.error.VungleException
        // field-ref: com.vungle.warren.AdLoader$Operation->requests:java.util.List
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader->TAG:java.lang.String
        // field-ref: com.vungle.warren.AdLoader->sdkExecutors:com.vungle.warren.utility.Executors
        // field-ref: com.vungle.warren.AdLoader->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.AdLoader->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.model.AdAsset->status:int
        // field-ref: com.vungle.warren.model.AdAsset->localPath:java.lang.String
        // field-ref: com.vungle.warren.model.AdAsset->fileType:int
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.model.AdAsset->status:int
        // field-ref: com.vungle.warren.model.AdAsset->fileType:int
        // field-ref: com.vungle.warren.model.AdAsset->serverPath:java.lang.String
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$Operation->priority:int
        // field-ref: com.vungle.warren.model.AdAsset->status:int
        // field-ref: com.vungle.warren.AdLoader->downloader:com.vungle.warren.downloader.Downloader
        // field-ref: com.vungle.warren.AdLoader$Operation->priority:int
        // field-ref: com.vungle.warren.AdLoader->TAG:java.lang.String
        // field-ref: com.vungle.warren.model.AdAsset->status:int
        // field-ref: com.vungle.warren.AdLoader->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.AdLoader$Operation->requests:java.util.List
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$Operation->requests:java.util.List
        // field-ref: com.vungle.warren.AdLoader->TAG:java.lang.String
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$Operation->requests:java.util.List
        // field-ref: com.vungle.warren.AdLoader->downloader:com.vungle.warren.downloader.Downloader
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // invoke: java.util.List.clear():void
        // invoke: com.vungle.warren.model.Advertisement.getDownloadableUrls():java.util.Map
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: android.webkit.URLUtil.isValidUrl(java.lang.String):boolean
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.AdLoader$DownloadCallback.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.utility.Executors.getUIExecutor():java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.DownloadCallbackWrapper.<init>(java.util.concurrent.ExecutorService, com.vungle.warren.AdLoader$DownloadCallback):void
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object):void
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.loadAllAdAssets(java.lang.String):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.AdLoader$DownloadCallback.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: com.vungle.warren.AdLoader.fileIsValid(java.io.File, com.vungle.warren.model.AdAsset):boolean
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.AdLoader$DownloadCallback.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.AdLoader$DownloadCallback.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: com.vungle.warren.AdLoader.getDownloadRequest(int, com.vungle.warren.model.AdAsset):com.vungle.warren.downloader.DownloadRequest
        // invoke: com.vungle.warren.downloader.Downloader.cancelAndAwait(com.vungle.warren.downloader.DownloadRequest, long):boolean
        // invoke: com.vungle.warren.AdLoader.getDownloadRequest(int, com.vungle.warren.model.AdAsset):com.vungle.warren.downloader.DownloadRequest
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.AdLoader$DownloadCallback.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: java.util.List.size():int
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: com.vungle.warren.AdLoader.onAssetDownloadFinished(com.vungle.warren.AdLoader$Operation, com.vungle.warren.AdLoader$DownloadCallback, java.lang.String, java.util.List, boolean):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.verbose(boolean, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.AdLoader.getAssetDownloadListener(com.vungle.warren.model.Advertisement, com.vungle.warren.AdLoader$Operation, com.vungle.warren.AdLoader$DownloadCallback):com.vungle.warren.downloader.AssetDownloadListener
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.downloader.Downloader.download(com.vungle.warren.downloader.DownloadRequest, com.vungle.warren.downloader.AssetDownloadListener):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.AdLoader$DownloadCallback.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
    }
    private fetchAdMetadata(com.vungle.warren.AdLoader$Operation, com.vungle.warren.model.Placement, com.vungle.warren.AdLoader$DownloadCallback):void {
        // registers=12, insnsUnits=105, instructions=57, tries=0
        // const-string: "Start to request ad, request = %1$s, at: %2$d"
        // const-string: "ttDownloadContext"
        // const-string: ""
        // type-ref: com.vungle.warren.HeaderBiddingCallback
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader->runtimeValues:com.vungle.warren.RuntimeValues
        // field-ref: com.vungle.warren.RuntimeValues->headerBiddingCallback:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.AdLoader->TAG:java.lang.String
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader->vungleApiClient:com.vungle.warren.VungleApiClient
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$Operation->size:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.AdLoader$Operation->size:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.AdLoader->visionController:com.vungle.warren.VisionController
        // field-ref: com.vungle.warren.AdLoader->visionController:com.vungle.warren.VisionController
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.verbose(boolean, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: com.vungle.warren.AdConfig$AdSize.isNonMrecBannerAdSize(com.vungle.warren.AdConfig$AdSize):boolean
        // invoke: com.vungle.warren.AdConfig$AdSize.getName():java.lang.String
        // invoke: com.vungle.warren.model.Placement.isHeaderBidding():boolean
        // invoke: com.vungle.warren.VisionController.isEnabled():boolean
        // invoke: com.vungle.warren.VisionController.getPayload():com.google.gson.JsonObject
        // invoke: com.vungle.warren.VungleApiClient.requestAd(java.lang.String, java.lang.String, boolean, com.google.gson.JsonObject):com.vungle.warren.network.Call
        // invoke: com.vungle.warren.AdLoader$5.<init>(com.vungle.warren.AdLoader, com.vungle.warren.AdLoader$Operation, long, com.vungle.warren.AdLoader$DownloadCallback, com.vungle.warren.HeaderBiddingCallback):void
        // invoke: com.vungle.warren.network.Call.enqueue(com.vungle.warren.network.Callback):void
    }
    private fileIsValid(java.io.File, com.vungle.warren.model.AdAsset):boolean {
        // registers=6, insnsUnits=20, instructions=12, tries=0
        // field-ref: com.vungle.warren.model.AdAsset->fileSize:long
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.length():long
    }
    private getAssetDownloadListener(com.vungle.warren.model.Advertisement, com.vungle.warren.AdLoader$Operation, com.vungle.warren.AdLoader$DownloadCallback):com.vungle.warren.downloader.AssetDownloadListener {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.vungle.warren.AdLoader$6
        // invoke: com.vungle.warren.AdLoader$6.<init>(com.vungle.warren.AdLoader, com.vungle.warren.AdLoader$Operation, com.vungle.warren.AdLoader$DownloadCallback, com.vungle.warren.model.Advertisement):void
    }
    public static getAssetPriority(java.lang.String, boolean):int {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // const-string: "template"
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
    }
    private getAssetPriority(int, java.lang.String):com.vungle.warren.downloader.AssetPriority {
        // registers=4, insnsUnits=19, instructions=9, tries=0
        // type-ref: com.vungle.warren.downloader.AssetPriority
        // field-ref: com.vungle.warren.AdLoader->adLoadOptimizationEnabled:boolean
        // invoke: java.lang.Math.max(int, int):int
        // invoke: com.vungle.warren.AdLoader.getAssetPriority(java.lang.String, boolean):int
        // invoke: com.vungle.warren.downloader.AssetPriority.<init>(int, int):void
    }
    private getDownloadRequest(int, com.vungle.warren.model.AdAsset):com.vungle.warren.downloader.DownloadRequest {
        // registers=11, insnsUnits=21, instructions=12, tries=0
        // type-ref: com.vungle.warren.downloader.DownloadRequest
        // field-ref: com.vungle.warren.model.AdAsset->localPath:java.lang.String
        // field-ref: com.vungle.warren.model.AdAsset->serverPath:java.lang.String
        // field-ref: com.vungle.warren.model.AdAsset->localPath:java.lang.String
        // field-ref: com.vungle.warren.model.AdAsset->identifier:java.lang.String
        // invoke: com.vungle.warren.AdLoader.getAssetPriority(int, java.lang.String):com.vungle.warren.downloader.AssetPriority
        // invoke: com.vungle.warren.downloader.DownloadRequest.<init>(int, com.vungle.warren.downloader.AssetPriority, java.lang.String, java.lang.String, boolean, java.lang.String):void
    }
    private injectOMIfNeeded(com.vungle.warren.AdLoader$Operation, com.vungle.warren.model.Advertisement, com.vungle.warren.AdLoader$DownloadCallback):boolean {
        // registers=15, insnsUnits=153, instructions=78, tries=1
        // const-string: "AdLoader#onAssetDownloadFinished; loadAd sequence"
        // const-string: "Mraid ad; bad destinationDir - %1$srequest = %2$s; advertisement = %3$s"
        // const-string: "null"
        // const-string: "not a dir"
        // type-ref: java.io.File
        // type-ref: com.vungle.warren.model.AdAsset
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.error.VungleException
        // field-ref: com.vungle.warren.AdLoader->omInjector:com.vungle.warren.omsdk.OMInjector
        // field-ref: com.vungle.warren.model.AdAsset->fileSize:long
        // field-ref: com.vungle.warren.model.AdAsset->fileType:int
        // field-ref: com.vungle.warren.model.AdAsset->status:int
        // field-ref: com.vungle.warren.AdLoader->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // invoke: com.vungle.warren.model.Advertisement.getOmEnabled():boolean
        // invoke: com.vungle.warren.AdLoader.getDestinationDir(com.vungle.warren.model.Advertisement):java.io.File
        // invoke: java.io.File.isDirectory():boolean
        // invoke: com.vungle.warren.omsdk.OMInjector.injectJsFiles(java.io.File):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: com.vungle.warren.model.AdAsset.<init>(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: java.io.File.length():long
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.AdLoader$DownloadCallback.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.AdLoader$DownloadCallback.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.AdLoader$DownloadCallback.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
    }
    private isAdLoadOptimizationEnabled(com.vungle.warren.model.Advertisement):boolean {
        // registers=4, insnsUnits=16, instructions=10, tries=0
        // field-ref: com.vungle.warren.AdLoader->adLoadOptimizationEnabled:boolean
        // invoke: com.vungle.warren.model.Advertisement.getAdType():int
    }
    private isReadyForHBP(com.vungle.warren.AdLoader$Operation, com.vungle.warren.persistence.Repository):boolean {
        // registers=6, insnsUnits=38, instructions=22, tries=0
        // type-ref: java.util.List
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.findValidAdvertisementsForPlacement(java.lang.String, java.lang.String):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: com.vungle.warren.AdRequest.getAdCount():long
    }
    private isSizeInvalid(com.vungle.warren.model.Placement, com.vungle.warren.AdConfig$AdSize):boolean {
        // registers=5, insnsUnits=28, instructions=16, tries=0
        // invoke: com.vungle.warren.model.Placement.getPlacementAdType():int
        // invoke: com.vungle.warren.AdConfig$AdSize.isNonMrecBannerAdSize(com.vungle.warren.AdConfig$AdSize):boolean
        // invoke: com.vungle.warren.model.Placement.getPlacementAdType():int
        // invoke: com.vungle.warren.AdConfig$AdSize.isDefaultAdSize(com.vungle.warren.AdConfig$AdSize):boolean
    }
    private isUrlValid(java.lang.String):boolean {
        // registers=3, insnsUnits=22, instructions=13, tries=0
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.webkit.URLUtil.isHttpsUrl(java.lang.String):boolean
        // invoke: android.webkit.URLUtil.isHttpUrl(java.lang.String):boolean
    }
    private isZip(java.io.File):boolean {
        // registers=4, insnsUnits=29, instructions=17, tries=0
        // const-string: "postroll"
        // const-string: "template"
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    private loadAd(com.vungle.warren.AdLoader$Operation, com.vungle.warren.DownloadCallbackWrapper):void {
        // registers=11, insnsUnits=23, instructions=13, tries=0
        // type-ref: com.vungle.warren.AdLoader$4
        // field-ref: com.vungle.warren.AdLoader->sdkExecutors:com.vungle.warren.utility.Executors
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.vungle.warren.utility.Executors.getBackgroundExecutor():java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.AdLoader$4.<init>(com.vungle.warren.AdLoader, com.vungle.warren.DownloadCallbackWrapper, com.vungle.warren.AdLoader$Operation, long):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
    private onAssetDownloadFinished(com.vungle.warren.AdLoader$Operation, com.vungle.warren.AdLoader$DownloadCallback, java.lang.String, java.util.List, boolean):void {
        // registers=22, insnsUnits=517, instructions=253, tries=1
        // const-string: "Assets download completed, request  = %1$s, at: %2$d"
        // const-string: "ttDownloadContext"
        // const-string: "advertisement is null: request = %1$s; advertisementId = %2$s"
        // const-string: "AdLoader#DownloadAdCallback#onDownloadCompleted; loadAd sequence"
        // const-string: "null"
        // const-string: "AdLoader#onAssetDownloadFinished; loadAd sequence"
        // const-string: "Assets file not valid %1$s; asset = %2$s,request = %3$s; advertisement = %4$s"
        // const-string: "Zip asset left unprocessed asset = %1$s,request = %2$s; advertisement = %3$s"
        // const-string: "saving MRAID for "
        // const-string: "Issue(s) with database: can't save advertisement;exception = %1$s; request = %2$s; advertisement = %3$s"
        // const-string: "not a dir"
        // const-string: "Mraid ad; bad destinationDir - %1$srequest = %2$s; advertisement = %3$s"
        // const-string: "empty"
        // const-string: "Assets are %1$s; request = %2$s; advertisement = %3$s"
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.util.List
        // type-ref: com.vungle.warren.model.AdAsset
        // type-ref: java.io.File
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.downloader.AssetDownloadListener$DownloadError
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.error.VungleException
        // field-ref: com.vungle.warren.AdLoader->TAG:java.lang.String
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.model.AdAsset->status:int
        // field-ref: com.vungle.warren.model.AdAsset->localPath:java.lang.String
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.model.AdAsset->fileType:int
        // field-ref: com.vungle.warren.model.AdAsset->status:int
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader->TAG:java.lang.String
        // field-ref: com.vungle.warren.AdLoader->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.downloader.AssetDownloadListener$DownloadError->cause:java.lang.Throwable
        // field-ref: com.vungle.warren.downloader.AssetDownloadListener$DownloadError->serverCode:int
        // field-ref: com.vungle.warren.downloader.AssetDownloadListener$DownloadError->reason:int
        // field-ref: com.vungle.warren.downloader.AssetDownloadListener$DownloadError->reason:int
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.verbose(boolean, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.AdLoader$DownloadCallback.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: com.vungle.warren.persistence.Repository.loadAllAdAssets(java.lang.String):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: com.vungle.warren.AdLoader.fileIsValid(java.io.File, com.vungle.warren.model.AdAsset):boolean
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: com.vungle.warren.model.AdAsset.toString():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.AdLoader$DownloadCallback.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: com.vungle.warren.model.AdAsset.toString():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.AdLoader$DownloadCallback.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: com.vungle.warren.model.Advertisement.getAdType():int
        // invoke: com.vungle.warren.AdLoader.getDestinationDir(com.vungle.warren.model.Advertisement):java.io.File
        // invoke: java.io.File.isDirectory():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.model.Advertisement.setMraidAssetDir(java.io.File):void
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.AdLoader$DownloadCallback.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.AdLoader$DownloadCallback.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.AdLoader$DownloadCallback.onDownloadCompleted(com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.AdLoader$DownloadCallback.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.error.VungleException.getExceptionCode(java.lang.Throwable):int
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.AdLoader.recoverableServerCode(int):boolean
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.error.VungleException.getExceptionCode():int
        // invoke: com.vungle.warren.AdLoader$DownloadCallback.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
    }
    private onChangePriority(com.vungle.warren.AdLoader$Operation):void {
        // registers=6, insnsUnits=36, instructions=18, tries=0
        // type-ref: com.vungle.warren.downloader.DownloadRequest
        // field-ref: com.vungle.warren.AdLoader$Operation->requests:java.util.List
        // field-ref: com.vungle.warren.AdLoader$Operation->priority:int
        // field-ref: com.vungle.warren.downloader.DownloadRequest->path:java.lang.String
        // field-ref: com.vungle.warren.AdLoader->downloader:com.vungle.warren.downloader.Downloader
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.AdLoader.getAssetPriority(int, java.lang.String):com.vungle.warren.downloader.AssetPriority
        // invoke: com.vungle.warren.downloader.DownloadRequest.setPriority(com.vungle.warren.downloader.AssetPriority):void
        // invoke: com.vungle.warren.downloader.Downloader.updatePriority(com.vungle.warren.downloader.DownloadRequest):void
    }
    private onError(com.vungle.warren.AdLoader$Operation, int):void {
        // registers=7, insnsUnits=67, instructions=35, tries=0
        // const-string: "null"
        // const-string: "Error %1$s occured; operation is %2$s"
        // const-string: "AdLoader#onError; loadAd sequence"
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.LoadAdCallback
        // type-ref: com.vungle.warren.error.VungleException
        // field-ref: com.vungle.warren.AdLoader$Operation->loadAdCallbacks:java.util.Set
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.LoadAdCallback.onError(java.lang.String, com.vungle.warren.error.VungleException):void
    }
    private processTemplate(com.vungle.warren.AdLoader$Operation, com.vungle.warren.AdLoader$DownloadCallback, com.vungle.warren.model.AdAsset, com.vungle.warren.model.Advertisement):void {
        // registers=22, insnsUnits=318, instructions=158, tries=1
        // const-string: "AdLoader#onAssetDownloadFinished; loadAd sequence"
        // const-string: "Assets file not valid %1$s; asset = %2$s,request = %3$s; advertisement = %4$s"
        // const-string: "ttDownloadContext"
        // const-string: "Start to unzip assets, request  = %1$s, at: %2$d"
        // const-string: "Unzip assets completed, request  = %1$s, elapsed time = %2$dms"
        // const-string: "Issue(s) with database: exception = %1$s; asset = %2$s,request = %3$s; advertisement = %4$s"
        // const-string: "Unzip failed %1$s; asset = %2$s,request = %3$s; advertisement = %4$s"
        // const-string: "Ad ready to play, request  = %1$s, elapsed time = %2$dms"
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.io.File
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.lang.Object[]
        // type-ref: java.util.List
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.lang.Object[]
        // field-ref: com.vungle.warren.model.AdAsset->status:int
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.model.AdAsset->localPath:java.lang.String
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.model.AdAsset->fileType:int
        // field-ref: com.vungle.warren.AdLoader->TAG:java.lang.String
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader->downloader:com.vungle.warren.downloader.Downloader
        // field-ref: com.vungle.warren.model.AdAsset->serverPath:java.lang.String
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader->TAG:java.lang.String
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.model.Advertisement->adRequestStartTime:long
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.AdLoader$DownloadCallback.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: com.vungle.warren.AdLoader.fileIsValid(java.io.File, com.vungle.warren.model.AdAsset):boolean
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: com.vungle.warren.model.AdAsset.toString():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.AdLoader$DownloadCallback.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.verbose(boolean, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.loadAllAdAssets(java.lang.String):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: com.vungle.warren.AdLoader.unzipFile(com.vungle.warren.model.Advertisement, com.vungle.warren.model.AdAsset, java.io.File, java.util.List):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.verbose(boolean, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.model.AdAsset.toString():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.AdLoader$DownloadCallback.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: com.vungle.warren.model.AdAsset.toString():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.downloader.Downloader.dropCache(java.lang.String):boolean
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.AdLoader$DownloadCallback.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: com.vungle.warren.AdLoader.isAdLoadOptimizationEnabled(com.vungle.warren.model.Advertisement):boolean
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.verbose(boolean, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.AdLoader$DownloadCallback.onDownloadCompleted(com.vungle.warren.AdRequest, java.lang.String):void
    }
    private recoverableServerCode(int):boolean {
        // registers=3, insnsUnits=17, instructions=11, tries=0
    }
    private reposeCodeToVungleException(int):com.vungle.warren.error.VungleException {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.error.VungleException
        // invoke: com.vungle.warren.AdLoader.recoverableServerCode(int):boolean
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
    }
    private retrofitToVungleException(java.lang.Throwable):com.vungle.warren.error.VungleException {
        // registers=4, insnsUnits=30, instructions=15, tries=0
        // type-ref: java.net.UnknownHostException
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.io.IOException
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.error.VungleException
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
    }
    private setLoading(com.vungle.warren.AdRequest, boolean):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader->loadOperations:java.util.Map
        // field-ref: com.vungle.warren.AdLoader$Operation->loading:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
    }
    private startLoading(com.vungle.warren.AdLoader$Operation):void {
        // registers=6, insnsUnits=28, instructions=13, tries=0
        // type-ref: com.vungle.warren.DownloadCallbackWrapper
        // type-ref: com.vungle.warren.AdLoader$DownloadAdCallback
        // field-ref: com.vungle.warren.AdLoader->loadOperations:java.util.Map
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader->sdkExecutors:com.vungle.warren.utility.Executors
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.utility.Executors.getBackgroundExecutor():java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.AdLoader$DownloadAdCallback.<init>(com.vungle.warren.AdLoader, com.vungle.warren.AdLoader$1):void
        // invoke: com.vungle.warren.DownloadCallbackWrapper.<init>(java.util.concurrent.ExecutorService, com.vungle.warren.AdLoader$DownloadCallback):void
        // invoke: com.vungle.warren.AdLoader.loadAd(com.vungle.warren.AdLoader$Operation, com.vungle.warren.DownloadCallbackWrapper):void
    }
    private tryLoadNextInQueue(com.vungle.warren.AdRequest):void {
        // registers=3, insnsUnits=33, instructions=17, tries=0
        // field-ref: com.vungle.warren.AdLoader->sequenceLoadingRequest:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader->sequenceLoadingRequest:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader->sequence:com.vungle.warren.OperationSequence
        // field-ref: com.vungle.warren.OperationSequence$Entry->operation:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader->sequenceLoadingRequest:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.OperationSequence$Entry->operation:com.vungle.warren.AdLoader$Operation
        // invoke: com.vungle.warren.AdRequest.equals(java.lang.Object):boolean
        // invoke: com.vungle.warren.OperationSequence.poll():com.vungle.warren.OperationSequence$Entry
        // invoke: com.vungle.warren.AdLoader.startLoading(com.vungle.warren.AdLoader$Operation):void
    }
    private unzipFile(com.vungle.warren.model.Advertisement, com.vungle.warren.model.AdAsset, java.io.File, java.util.List):void {
        // registers=12, insnsUnits=259, instructions=124, tries=0
        // const-string: "template"
        // const-string: "mraid.js"
        // const-string: "Uzipped "
        // const-string: "null"
        // const-string: "not a dir"
        // const-string: "Can't unzip file: destination dir is %1$s; advertisement = %2$s"
        // const-string: "AdLoader#unzipFile; loadAd sequence"
        // const-string: "Unable to access Destination Directory"
        // type-ref: java.util.ArrayList
        // type-ref: com.vungle.warren.model.AdAsset
        // type-ref: com.vungle.warren.AdLoader$7
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.PrintWriter
        // type-ref: java.io.BufferedWriter
        // type-ref: java.io.FileWriter
        // type-ref: java.io.File
        // type-ref: com.vungle.warren.model.AdAsset
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.AdLoader$8
        // type-ref: java.lang.Object[]
        // type-ref: java.io.IOException
        // field-ref: com.vungle.warren.model.AdAsset->fileType:int
        // field-ref: com.vungle.warren.model.AdAsset->localPath:java.lang.String
        // field-ref: java.io.File->separator:java.lang.String
        // field-ref: com.vungle.warren.model.AdAsset->fileSize:long
        // field-ref: com.vungle.warren.model.AdAsset->fileType:int
        // field-ref: com.vungle.warren.model.AdAsset->identifier:java.lang.String
        // field-ref: com.vungle.warren.model.AdAsset->parentId:java.lang.String
        // field-ref: com.vungle.warren.model.AdAsset->status:int
        // field-ref: com.vungle.warren.AdLoader->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.AdLoader->TAG:java.lang.String
        // field-ref: com.vungle.warren.model.AdAsset->status:int
        // field-ref: com.vungle.warren.AdLoader->repository:com.vungle.warren.persistence.Repository
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.vungle.warren.AdLoader.getDestinationDir(com.vungle.warren.model.Advertisement):java.io.File
        // invoke: java.io.File.isDirectory():boolean
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: com.vungle.warren.AdLoader$7.<init>(com.vungle.warren.AdLoader, java.util.List):void
        // invoke: com.vungle.warren.utility.UnzipUtility.unzip(java.lang.String, java.lang.String, com.vungle.warren.utility.UnzipUtility$Filter):java.util.List
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.FileWriter.<init>(java.io.File, boolean):void
        // invoke: java.io.BufferedWriter.<init>(java.io.Writer):void
        // invoke: java.io.PrintWriter.<init>(java.io.Writer):void
        // invoke: com.vungle.warren.ui.HackMraid.apply(java.io.PrintWriter):void
        // invoke: java.io.PrintWriter.close():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: com.vungle.warren.model.AdAsset.<init>(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: java.io.File.length():long
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.utility.FileUtility.printDirectoryTree(java.io.File):void
        // invoke: com.vungle.warren.AdLoader$8.<init>(com.vungle.warren.AdLoader, java.io.File):void
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object, com.vungle.warren.persistence.Repository$SaveCallback):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public canPlayAd(com.vungle.warren.model.Advertisement):boolean {
        // registers=4, insnsUnits=17, instructions=11, tries=0
        // invoke: com.vungle.warren.model.Advertisement.getState():int
        // invoke: com.vungle.warren.AdLoader.hasAssetsFor(com.vungle.warren.model.Advertisement):boolean
    }
    public canRenderAd(com.vungle.warren.model.Advertisement):boolean {
        // registers=5, insnsUnits=24, instructions=15, tries=0
        // invoke: com.vungle.warren.model.Advertisement.getState():int
        // invoke: com.vungle.warren.model.Advertisement.getState():int
        // invoke: com.vungle.warren.AdLoader.hasAssetsFor(com.vungle.warren.model.Advertisement):boolean
    }
    public clear():void {
        // registers=6, insnsUnits=111, instructions=52, tries=0
        // type-ref: java.util.HashSet
        // type-ref: com.vungle.warren.AdRequest
        // type-ref: com.vungle.warren.AdLoader$Operation
        // type-ref: com.vungle.warren.AdLoader$Operation
        // type-ref: com.vungle.warren.AdLoader$Operation
        // type-ref: com.vungle.warren.AdLoader$1
        // field-ref: com.vungle.warren.AdLoader->loadOperations:java.util.Map
        // field-ref: com.vungle.warren.AdLoader->pendingOperations:java.util.Map
        // field-ref: com.vungle.warren.AdLoader->loadOperations:java.util.Map
        // field-ref: com.vungle.warren.AdLoader->startingOperations:java.util.List
        // field-ref: com.vungle.warren.AdLoader->pendingOperations:java.util.Map
        // field-ref: com.vungle.warren.AdLoader->startingOperations:java.util.List
        // field-ref: com.vungle.warren.AdLoader->startingOperations:java.util.List
        // field-ref: com.vungle.warren.AdLoader->sdkExecutors:com.vungle.warren.utility.Executors
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.addAll(java.util.Collection):boolean
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.addAll(java.util.Collection):boolean
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.List.remove(java.lang.Object):boolean
        // invoke: com.vungle.warren.AdLoader.onError(com.vungle.warren.AdLoader$Operation, int):void
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.AdLoader.onError(com.vungle.warren.AdLoader$Operation, int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.List.remove(java.lang.Object):boolean
        // invoke: com.vungle.warren.AdLoader.onError(com.vungle.warren.AdLoader$Operation, int):void
        // invoke: com.vungle.warren.utility.Executors.getBackgroundExecutor():java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.AdLoader$1.<init>(com.vungle.warren.AdLoader):void
        // invoke: java.util.concurrent.ExecutorService.submit(java.lang.Runnable):java.util.concurrent.Future
    }
    public dropCache(java.lang.String):void {
        // registers=5, insnsUnits=99, instructions=49, tries=0
        // const-string: "No assets found in ad cache to cleanup"
        // type-ref: java.util.List
        // type-ref: java.util.HashSet
        // type-ref: com.vungle.warren.model.AdAsset
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: java.lang.String
        // field-ref: com.vungle.warren.AdLoader->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.AdLoader->TAG:java.lang.String
        // field-ref: com.vungle.warren.model.AdAsset->serverPath:java.lang.String
        // field-ref: com.vungle.warren.AdLoader->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.AdLoader->downloader:com.vungle.warren.downloader.Downloader
        // invoke: com.vungle.warren.persistence.Repository.loadAllAdAssets(java.lang.String):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: com.vungle.warren.model.Advertisement.getDownloadableUrls():java.util.Map
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.HashSet.addAll(java.util.Collection):boolean
        // invoke: java.util.HashSet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.downloader.Downloader.dropCache(java.lang.String):boolean
    }
    getDestinationDir(com.vungle.warren.model.Advertisement):java.io.File {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // type-ref: java.io.File
        // field-ref: com.vungle.warren.AdLoader->repository:com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.getAdvertisementAssetDirectory(java.lang.String):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
    }
    getPendingOperations():java.util.Collection {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.AdLoader->pendingOperations:java.util.Map
        // invoke: java.util.Map.values():java.util.Collection
    }
    getRunningOperations():java.util.Collection {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.AdLoader->loadOperations:java.util.Map
        // invoke: java.util.Map.values():java.util.Collection
    }
    hasAssetsFor(com.vungle.warren.model.Advertisement):boolean {
        // registers=8, insnsUnits=93, instructions=52, tries=0
        // type-ref: java.util.List
        // type-ref: com.vungle.warren.model.AdAsset
        // type-ref: java.io.File
        // field-ref: com.vungle.warren.AdLoader->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.model.AdAsset->fileType:int
        // field-ref: com.vungle.warren.model.AdAsset->status:int
        // field-ref: com.vungle.warren.model.AdAsset->serverPath:java.lang.String
        // field-ref: com.vungle.warren.model.AdAsset->status:int
        // field-ref: com.vungle.warren.model.AdAsset->localPath:java.lang.String
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.loadAllAdAssets(java.lang.String):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.AdLoader.isUrlValid(java.lang.String):boolean
        // invoke: com.vungle.warren.AdLoader.isAdLoadOptimizationEnabled(com.vungle.warren.model.Advertisement):boolean
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: com.vungle.warren.AdLoader.fileIsValid(java.io.File, com.vungle.warren.model.AdAsset):boolean
    }
    public init(com.vungle.warren.tasks.JobRunner):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.vungle.warren.AdLoader->jobRunnerRef:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.AdLoader->downloader:com.vungle.warren.downloader.Downloader
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: com.vungle.warren.downloader.Downloader.init():void
    }
    public isLoading(com.vungle.warren.AdRequest):boolean {
        // registers=3, insnsUnits=22, instructions=13, tries=0
        // type-ref: com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader->loadOperations:java.util.Map
        // field-ref: com.vungle.warren.AdLoader$Operation->loading:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
    }
    public load(com.vungle.warren.AdLoader$Operation):void {
        // registers=9, insnsUnits=125, instructions=60, tries=0
        // const-string: "Cannot load operation %s; job runner is null"
        // const-string: "AdLoader#load; loadAd sequence"
        // type-ref: com.vungle.warren.tasks.JobRunner
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.AdLoader$Operation
        // type-ref: com.vungle.warren.AdLoader$2
        // field-ref: com.vungle.warren.AdLoader->jobRunnerRef:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$Operation->size:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.AdLoader->pendingOperations:java.util.Map
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$Operation->delay:long
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdRequest->timeStamp:java.util.concurrent.atomic.AtomicLong
        // field-ref: com.vungle.warren.AdLoader->startingOperations:java.util.List
        // field-ref: com.vungle.warren.AdLoader->sdkExecutors:com.vungle.warren.utility.Executors
        // field-ref: com.vungle.warren.AdLoader->pendingOperations:java.util.Map
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$Operation->delay:long
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.AdLoader.onError(com.vungle.warren.AdLoader$Operation, int):void
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: com.vungle.warren.AdLoader.checkAndUpdateHBPPlacementBannerSize(java.lang.String, com.vungle.warren.AdConfig$AdSize):void
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.AdLoader$Operation.merge(com.vungle.warren.AdLoader$Operation):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.util.concurrent.atomic.AtomicLong.set(long):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.vungle.warren.utility.Executors.getBackgroundExecutor():java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.AdLoader$2.<init>(com.vungle.warren.AdLoader, com.vungle.warren.AdLoader$Operation):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.tasks.DownloadJob.makeJobInfo(com.vungle.warren.AdRequest):com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobInfo.setDelay(long):com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobInfo.setUpdateCurrent(boolean):com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobRunner.execute(com.vungle.warren.tasks.JobInfo):void
    }
    public load(com.vungle.warren.AdRequest, com.vungle.warren.AdConfig, com.vungle.warren.LoadAdCallback):void {
        // registers=18, insnsUnits=31, instructions=20, tries=0
        // type-ref: com.vungle.warren.AdLoader$Operation
        // type-ref: com.vungle.warren.LoadAdCallback[]
        // invoke: com.vungle.warren.AdConfig.getAdSize():com.vungle.warren.AdConfig$AdSize
        // invoke: com.vungle.warren.AdLoader$Operation.<init>(com.vungle.warren.AdRequest, com.vungle.warren.AdConfig$AdSize, long, long, int, int, int, boolean, int, com.vungle.warren.LoadAdCallback[]):void
        // invoke: com.vungle.warren.AdLoader.load(com.vungle.warren.AdLoader$Operation):void
    }
    public loadEndlessIfNeeded(com.vungle.warren.model.Placement, com.vungle.warren.AdConfig$AdSize, long):void {
        // registers=21, insnsUnits=132, instructions=73, tries=0
        // type-ref: com.vungle.warren.AdRequest
        // type-ref: com.vungle.warren.AdRequest
        // type-ref: com.vungle.warren.AdRequest
        // type-ref: com.vungle.warren.AdLoader$Operation
        // type-ref: com.vungle.warren.LoadAdCallback[]
        // invoke: com.vungle.warren.model.Placement.isMultipleHBPEnabled():boolean
        // invoke: com.vungle.warren.model.Placement.getPlacementAdType():int
        // invoke: com.vungle.warren.AdConfig$AdSize.isBannerAdSize(com.vungle.warren.AdConfig$AdSize):boolean
        // invoke: com.vungle.warren.model.Placement.getRecommendedAdSize():com.vungle.warren.AdConfig$AdSize
        // invoke: com.vungle.warren.AdLoader.isSizeInvalid(com.vungle.warren.model.Placement, com.vungle.warren.AdConfig$AdSize):boolean
        // invoke: com.vungle.warren.model.Placement.isMultipleHBPEnabled():boolean
        // invoke: com.vungle.warren.model.Placement.isSingleHBPEnabled():boolean
        // invoke: com.vungle.warren.model.Placement.getId():java.lang.String
        // invoke: com.vungle.warren.model.Placement.getMaxHbCache():int
        // invoke: com.vungle.warren.AdRequest.<init>(java.lang.String, int, long):void
        // invoke: com.vungle.warren.model.Placement.isSingleHBPEnabled():boolean
        // invoke: com.vungle.warren.model.Placement.getId():java.lang.String
        // invoke: com.vungle.warren.AdRequest.<init>(java.lang.String, int, long):void
        // invoke: com.vungle.warren.model.Placement.isAutoCached():boolean
        // invoke: com.vungle.warren.model.Placement.getId():java.lang.String
        // invoke: com.vungle.warren.AdRequest.<init>(java.lang.String, int, long):void
        // invoke: com.vungle.warren.model.Placement.getAutoCachePriority():int
        // invoke: com.vungle.warren.AdLoader$Operation.<init>(com.vungle.warren.AdRequest, com.vungle.warren.AdConfig$AdSize, long, long, int, int, int, boolean, int, com.vungle.warren.LoadAdCallback[]):void
        // invoke: com.vungle.warren.AdLoader.load(com.vungle.warren.AdLoader$Operation):void
    }
    public loadPendingInternal(com.vungle.warren.AdRequest):void {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // type-ref: com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader->pendingOperations:java.util.Map
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.AdLoader$Operation.delay(long):com.vungle.warren.AdLoader$Operation
        // invoke: com.vungle.warren.AdLoader.load(com.vungle.warren.AdLoader$Operation):void
    }
    saveAsset(com.vungle.warren.model.Advertisement, java.io.File, java.lang.String, java.lang.String):void {
        // registers=8, insnsUnits=85, instructions=44, tries=1
        // const-string: "postroll"
        // const-string: "template"
        // const-string: "Can't save adAsset %1$s; exception = %2$s"
        // const-string: "AdLoader#saveAsset; loadAd sequence"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.model.AdAsset
        // type-ref: java.lang.Object[]
        // field-ref: java.io.File->separator:java.lang.String
        // field-ref: com.vungle.warren.model.AdAsset->status:int
        // field-ref: com.vungle.warren.model.AdAsset->fileType:int
        // field-ref: com.vungle.warren.AdLoader->repository:com.vungle.warren.persistence.Repository
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.model.AdAsset.<init>(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
    }
    setAdLoadOptimizationEnabled(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdLoader->adLoadOptimizationEnabled:boolean
    }
}
