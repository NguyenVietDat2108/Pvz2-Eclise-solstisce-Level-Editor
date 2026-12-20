package com.vungle.warren.downloader;
// SourceFile: AssetDownloader.java from classes2.dex
public class AssetDownloader implements com.vungle.warren.downloader.Downloader {
    private static final java.lang.String ACCEPT_ENCODING;
    private static final java.lang.String ACCEPT_RANGES;
    private static final java.lang.String BYTES;
    private static final int CONNECTION_RETRY_TIMEOUT;
    private static final java.lang.String CONTENT_ENCODING;
    private static final java.lang.String CONTENT_RANGE;
    private static final java.lang.String CONTENT_TYPE;
    private static final int DOWNLOAD_CHUNK_SIZE;
    static final java.lang.String DOWNLOAD_COMPLETE;
    static final java.lang.String DOWNLOAD_URL;
    static final java.lang.String ETAG;
    private static final java.lang.String GZIP;
    private static final java.lang.String IDENTITY;
    private static final java.lang.String IF_MODIFIED_SINCE;
    private static final java.lang.String IF_NONE_MATCH;
    private static final java.lang.String IF_RANGE;
    private static final java.lang.String KEY_TEMPLATE;
    static final java.lang.String LAST_CACHE_VERIFICATION;
    static final java.lang.String LAST_DOWNLOAD;
    static final java.lang.String LAST_MODIFIED;
    private static final java.lang.String LOAD_CONTEXT;
    private static final long MAX_PERCENT;
    private static final int MAX_RECONNECT_ATTEMPTS;
    private static final java.lang.String META_POSTFIX_EXT;
    private static final int PROGRESS_STEP;
    private static final java.lang.String RANGE;
    private static final int RANGE_NOT_SATISFIABLE;
    private static final int RETRY_COUNT_ON_CONNECTION_LOST;
    private static final java.lang.String TAG;
    private static final int TIMEOUT;
    public static final long VERIFICATION_WINDOW;
    private final java.lang.Object addLock;
    private final com.vungle.warren.downloader.DownloaderCache cache;
    private final java.util.concurrent.ThreadPoolExecutor downloadExecutor;
    private boolean isCacheEnabled;
    int maxReconnectAttempts;
    private java.util.Map mediators;
    private final com.vungle.warren.utility.NetworkProvider$NetworkListener networkListener;
    private final com.vungle.warren.utility.NetworkProvider networkProvider;
    private final okhttp3.OkHttpClient okHttpClient;
    private int progressStep;
    int reconnectTimeout;
    int retryCountOnConnectionLost;
    private final long timeWindow;
    private java.util.List transitioning;
    private final java.util.concurrent.ExecutorService uiExecutor;

    static <clinit>():void {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // type-ref: com.vungle.warren.downloader.AssetDownloader
        // field-ref: java.util.concurrent.TimeUnit->HOURS:java.util.concurrent.TimeUnit
        // field-ref: com.vungle.warren.downloader.AssetDownloader->VERIFICATION_WINDOW:long
        // field-ref: com.vungle.warren.downloader.AssetDownloader->TAG:java.lang.String
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: java.lang.Class.getSimpleName():java.lang.String
    }
    public <init>(int, com.vungle.warren.utility.NetworkProvider, java.util.concurrent.ExecutorService):void {
        // registers=11, insnsUnits=11, instructions=8, tries=0
        // invoke: com.vungle.warren.downloader.AssetDownloader.<init>(com.vungle.warren.downloader.DownloaderCache, long, int, com.vungle.warren.utility.NetworkProvider, java.util.concurrent.ExecutorService):void
    }
    public <init>(com.vungle.warren.downloader.DownloaderCache, long, int, com.vungle.warren.utility.NetworkProvider, java.util.concurrent.ExecutorService):void {
        // registers=16, insnsUnits=119, instructions=58, tries=0
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.Object
        // type-ref: com.vungle.warren.downloader.AssetDownloader$3
        // type-ref: java.util.concurrent.ThreadPoolExecutor
        // type-ref: java.util.concurrent.PriorityBlockingQueue
        // type-ref: okhttp3.OkHttpClient$Builder
        // field-ref: com.vungle.warren.downloader.AssetDownloader->retryCountOnConnectionLost:int
        // field-ref: com.vungle.warren.downloader.AssetDownloader->maxReconnectAttempts:int
        // field-ref: com.vungle.warren.downloader.AssetDownloader->reconnectTimeout:int
        // field-ref: com.vungle.warren.downloader.AssetDownloader->mediators:java.util.Map
        // field-ref: com.vungle.warren.downloader.AssetDownloader->transitioning:java.util.List
        // field-ref: com.vungle.warren.downloader.AssetDownloader->addLock:java.lang.Object
        // field-ref: com.vungle.warren.downloader.AssetDownloader->progressStep:int
        // field-ref: com.vungle.warren.downloader.AssetDownloader->isCacheEnabled:boolean
        // field-ref: com.vungle.warren.downloader.AssetDownloader->networkListener:com.vungle.warren.utility.NetworkProvider$NetworkListener
        // field-ref: com.vungle.warren.downloader.AssetDownloader->cache:com.vungle.warren.downloader.DownloaderCache
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.vungle.warren.downloader.AssetDownloader->timeWindow:long
        // field-ref: com.vungle.warren.downloader.AssetDownloader->downloadExecutor:java.util.concurrent.ThreadPoolExecutor
        // field-ref: com.vungle.warren.downloader.AssetDownloader->networkProvider:com.vungle.warren.utility.NetworkProvider
        // field-ref: com.vungle.warren.downloader.AssetDownloader->uiExecutor:java.util.concurrent.ExecutorService
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.vungle.warren.downloader.AssetDownloader->okHttpClient:okhttp3.OkHttpClient
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: com.vungle.warren.downloader.AssetDownloader$3.<init>(com.vungle.warren.downloader.AssetDownloader):void
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.util.concurrent.PriorityBlockingQueue.<init>():void
        // invoke: java.util.concurrent.ThreadPoolExecutor.<init>(int, int, long, java.util.concurrent.TimeUnit, java.util.concurrent.BlockingQueue):void
        // invoke: java.util.concurrent.ThreadPoolExecutor.allowCoreThreadTimeOut(boolean):void
        // invoke: okhttp3.OkHttpClient$Builder.<init>():void
        // invoke: okhttp3.OkHttpClient$Builder.readTimeout(long, java.util.concurrent.TimeUnit):okhttp3.OkHttpClient$Builder
        // invoke: okhttp3.OkHttpClient$Builder.connectTimeout(long, java.util.concurrent.TimeUnit):okhttp3.OkHttpClient$Builder
        // invoke: okhttp3.OkHttpClient$Builder.cache(okhttp3.Cache):okhttp3.OkHttpClient$Builder
        // invoke: okhttp3.OkHttpClient$Builder.followRedirects(boolean):okhttp3.OkHttpClient$Builder
        // invoke: okhttp3.OkHttpClient$Builder.followSslRedirects(boolean):okhttp3.OkHttpClient$Builder
        // invoke: okhttp3.OkHttpClient$Builder.build():okhttp3.OkHttpClient
    }
    static access$000():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.downloader.AssetDownloader->TAG:java.lang.String
    }
    static access$100(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequest, com.vungle.warren.downloader.AssetDownloadListener):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.downloader.AssetDownloader.launchRequest(com.vungle.warren.downloader.DownloadRequest, com.vungle.warren.downloader.AssetDownloadListener):void
    }
    static access$1000(com.vungle.warren.downloader.AssetDownloader, okhttp3.Response):long {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.downloader.AssetDownloader.getContentLength(okhttp3.Response):long
    }
    static access$1100(com.vungle.warren.downloader.AssetDownloader, java.io.File, okhttp3.Response, com.vungle.warren.downloader.DownloadRequestMediator, java.util.HashMap):boolean {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.downloader.AssetDownloader.notModified(java.io.File, okhttp3.Response, com.vungle.warren.downloader.DownloadRequestMediator, java.util.HashMap):boolean
    }
    static access$1200(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator, java.io.File, java.util.Map, int):boolean {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.downloader.AssetDownloader.useCacheOnFail(com.vungle.warren.downloader.DownloadRequestMediator, java.io.File, java.util.Map, int):boolean
    }
    static access$1300(com.vungle.warren.downloader.AssetDownloader, java.io.File, java.util.HashMap):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.downloader.AssetDownloader.saveMeta(java.io.File, java.util.HashMap):void
    }
    static access$1400(com.vungle.warren.downloader.AssetDownloader, long, int, okhttp3.Response, com.vungle.warren.downloader.DownloadRequestMediator):boolean {
        // registers=6, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.downloader.AssetDownloader.partialMalformed(long, int, okhttp3.Response, com.vungle.warren.downloader.DownloadRequestMediator):boolean
    }
    static access$1500(com.vungle.warren.downloader.AssetDownloader, java.io.File, java.io.File, boolean):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.downloader.AssetDownloader.deleteFileAndMeta(java.io.File, java.io.File, boolean):void
    }
    static access$1600(com.vungle.warren.downloader.AssetDownloader, java.io.File, java.io.File, okhttp3.Headers):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.downloader.AssetDownloader.checkEncoding(java.io.File, java.io.File, okhttp3.Headers):void
    }
    static access$1700(com.vungle.warren.downloader.AssetDownloader, java.io.File, okhttp3.Headers, java.lang.String):java.util.HashMap {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.downloader.AssetDownloader.makeMeta(java.io.File, okhttp3.Headers, java.lang.String):java.util.HashMap
    }
    static access$1800(com.vungle.warren.downloader.AssetDownloader, okhttp3.Response):okhttp3.ResponseBody {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.downloader.AssetDownloader.decodeGzipIfNeeded(okhttp3.Response):okhttp3.ResponseBody
    }
    static access$1900(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator, com.vungle.warren.downloader.AssetDownloadListener$Progress):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.downloader.AssetDownloader.onProgressMediator(com.vungle.warren.downloader.DownloadRequestMediator, com.vungle.warren.downloader.AssetDownloadListener$Progress):void
    }
    static access$200(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequest, com.vungle.warren.downloader.AssetDownloadListener, com.vungle.warren.downloader.AssetDownloadListener$DownloadError):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.downloader.AssetDownloader.deliverError(com.vungle.warren.downloader.DownloadRequest, com.vungle.warren.downloader.AssetDownloadListener, com.vungle.warren.downloader.AssetDownloadListener$DownloadError):void
    }
    static access$2000(com.vungle.warren.downloader.AssetDownloader):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.downloader.AssetDownloader->progressStep:int
    }
    static access$2100(com.vungle.warren.downloader.AssetDownloader, java.lang.Throwable, boolean):int {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.downloader.AssetDownloader.mapExceptionToReason(java.lang.Throwable, boolean):int
    }
    static access$2200(com.vungle.warren.downloader.AssetDownloader, long):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.downloader.AssetDownloader.sleep(long):void
    }
    static access$2300(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator, com.vungle.warren.downloader.AssetDownloadListener$Progress, com.vungle.warren.downloader.AssetDownloadListener$DownloadError):boolean {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.downloader.AssetDownloader.pause(com.vungle.warren.downloader.DownloadRequestMediator, com.vungle.warren.downloader.AssetDownloadListener$Progress, com.vungle.warren.downloader.AssetDownloadListener$DownloadError):boolean
    }
    static access$2400(com.vungle.warren.downloader.AssetDownloader, java.io.File, com.vungle.warren.downloader.DownloadRequestMediator):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.downloader.AssetDownloader.onSuccessMediator(java.io.File, com.vungle.warren.downloader.DownloadRequestMediator):void
    }
    static access$2500(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.AssetDownloadListener$DownloadError, com.vungle.warren.downloader.DownloadRequestMediator):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.downloader.AssetDownloader.onErrorMediator(com.vungle.warren.downloader.AssetDownloadListener$DownloadError, com.vungle.warren.downloader.DownloadRequestMediator):void
    }
    static access$2600(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.downloader.AssetDownloader.onCancelledMediator(com.vungle.warren.downloader.DownloadRequestMediator):void
    }
    static access$2700(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.downloader.AssetDownloader.removeMediator(com.vungle.warren.downloader.DownloadRequestMediator):void
    }
    static access$2800(com.vungle.warren.downloader.AssetDownloader):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.downloader.AssetDownloader.removeNetworkListener():void
    }
    static access$2900(com.vungle.warren.downloader.AssetDownloader, int):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.downloader.AssetDownloader.onNetworkChanged(int):void
    }
    static access$300(com.vungle.warren.downloader.AssetDownloader):com.vungle.warren.downloader.DownloaderCache {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.downloader.AssetDownloader->cache:com.vungle.warren.downloader.DownloaderCache
    }
    static access$400(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.downloader.AssetDownloader.debugString(com.vungle.warren.downloader.DownloadRequestMediator):java.lang.String
    }
    static access$500(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.downloader.AssetDownloader.isAnyConnected(com.vungle.warren.downloader.DownloadRequestMediator):boolean
    }
    static access$600(com.vungle.warren.downloader.AssetDownloader, java.io.File):java.util.HashMap {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.downloader.AssetDownloader.extractMeta(java.io.File):java.util.HashMap
    }
    static access$700(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator, java.io.File, java.util.Map):boolean {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.downloader.AssetDownloader.useCacheWithoutVerification(com.vungle.warren.downloader.DownloadRequestMediator, java.io.File, java.util.Map):boolean
    }
    static access$800(com.vungle.warren.downloader.AssetDownloader, long, java.io.File, java.util.HashMap, okhttp3.Request$Builder):void {
        // registers=6, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.downloader.AssetDownloader.appendHeaders(long, java.io.File, java.util.HashMap, okhttp3.Request$Builder):void
    }
    static access$900(com.vungle.warren.downloader.AssetDownloader):okhttp3.OkHttpClient {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.downloader.AssetDownloader->okHttpClient:okhttp3.OkHttpClient
    }
    private addNetworkListener():void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "Adding network listner"
        // field-ref: com.vungle.warren.downloader.AssetDownloader->TAG:java.lang.String
        // field-ref: com.vungle.warren.downloader.AssetDownloader->networkProvider:com.vungle.warren.utility.NetworkProvider
        // field-ref: com.vungle.warren.downloader.AssetDownloader->networkListener:com.vungle.warren.utility.NetworkProvider$NetworkListener
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.utility.NetworkProvider.addListener(com.vungle.warren.utility.NetworkProvider$NetworkListener):void
    }
    private appendHeaders(long, java.io.File, java.util.HashMap, okhttp3.Request$Builder):void {
        // registers=10, insnsUnits=161, instructions=78, tries=0
        // const-string: "Accept-Encoding"
        // const-string: "identity"
        // const-string: "ETag"
        // const-string: "Last-Modified"
        // const-string: "DOWNLOAD_COMPLETE"
        // const-string: "If-None-Match"
        // const-string: "If-Modified-Since"
        // const-string: "Accept-Ranges"
        // const-string: "bytes"
        // const-string: "Content-Encoding"
        // const-string: "bytes="
        // const-string: "-"
        // const-string: "Range"
        // const-string: "If-Range"
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // invoke: okhttp3.Request$Builder.addHeader(java.lang.String, java.lang.String):okhttp3.Request$Builder
        // invoke: java.io.File.exists():boolean
        // invoke: java.util.HashMap.isEmpty():boolean
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.parseBoolean(java.lang.String):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: okhttp3.Request$Builder.addHeader(java.lang.String, java.lang.String):okhttp3.Request$Builder
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: okhttp3.Request$Builder.addHeader(java.lang.String, java.lang.String):okhttp3.Request$Builder
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: okhttp3.Request$Builder.addHeader(java.lang.String, java.lang.String):okhttp3.Request$Builder
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: okhttp3.Request$Builder.addHeader(java.lang.String, java.lang.String):okhttp3.Request$Builder
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: okhttp3.Request$Builder.addHeader(java.lang.String, java.lang.String):okhttp3.Request$Builder
    }
    private checkEncoding(java.io.File, java.io.File, okhttp3.Headers):void {
        // registers=6, insnsUnits=57, instructions=30, tries=0
        // const-string: "Content-Encoding"
        // const-string: "gzip"
        // const-string: "identity"
        // const-string: "unknown %1$s %2$s "
        // const-string: "AssetDownloader#checkEncoding; loadAd sequence"
        // const-string: "Unknown Content-Encoding"
        // type-ref: java.lang.Object[]
        // type-ref: java.io.IOException
        // invoke: okhttp3.Headers.get(java.lang.String):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.vungle.warren.downloader.AssetDownloader.deleteFileAndMeta(java.io.File, java.io.File, boolean):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    private copyToDestination(java.io.File, java.io.File, androidx.core.util.Pair):void {
        // registers=15, insnsUnits=234, instructions=120, tries=4
        // const-string: " copying to "
        // const-string: "Copying: finished "
        // const-string: "AssetDownloader#copyToDestination; loadAd sequence"
        // const-string: "cannot copy from %1$s(%2$s) to %3$s due to %4$s"
        // const-string: "Copying: error"
        // type-ref: java.io.FileInputStream
        // type-ref: java.io.FileOutputStream
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.downloader.DownloadRequest
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.downloader.DownloadRequest
        // type-ref: com.vungle.warren.downloader.DownloadRequest
        // type-ref: com.vungle.warren.downloader.AssetDownloadListener
        // type-ref: com.vungle.warren.downloader.AssetDownloadListener$DownloadError
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.downloader.DownloadRequest
        // field-ref: com.vungle.warren.downloader.AssetDownloader->TAG:java.lang.String
        // field-ref: androidx.core.util.Pair->first:java.lang.Object
        // field-ref: com.vungle.warren.downloader.DownloadRequest->url:java.lang.String
        // field-ref: androidx.core.util.Pair->first:java.lang.Object
        // field-ref: com.vungle.warren.downloader.DownloadRequest->url:java.lang.String
        // field-ref: androidx.core.util.Pair->first:java.lang.Object
        // field-ref: androidx.core.util.Pair->second:java.lang.Object
        // field-ref: com.vungle.warren.downloader.AssetDownloader->TAG:java.lang.String
        // field-ref: androidx.core.util.Pair->first:java.lang.Object
        // field-ref: com.vungle.warren.downloader.DownloadRequest->url:java.lang.String
        // invoke: java.io.File.exists():boolean
        // invoke: com.vungle.warren.utility.FileUtility.deleteAndLogIfFailed(java.io.File):void
        // invoke: java.io.File.getParentFile():java.io.File
        // invoke: java.io.File.getParentFile():java.io.File
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.getParentFile():java.io.File
        // invoke: java.io.File.mkdirs():boolean
        // invoke: java.io.FileInputStream.<init>(java.io.File):void
        // invoke: java.io.FileOutputStream.<init>(java.io.File):void
        // invoke: java.io.FileInputStream.getChannel():java.nio.channels.FileChannel
        // invoke: java.io.FileOutputStream.getChannel():java.nio.channels.FileChannel
        // invoke: java.nio.channels.FileChannel.size():long
        // invoke: java.nio.channels.FileChannel.transferTo(long, long, java.nio.channels.WritableByteChannel):long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.downloader.AssetDownloadListener$DownloadError.<init>(int, java.lang.Throwable, int):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.deliverError(com.vungle.warren.downloader.DownloadRequest, com.vungle.warren.downloader.AssetDownloadListener, com.vungle.warren.downloader.AssetDownloadListener$DownloadError):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
        // invoke: com.vungle.warren.utility.FileUtility.closeQuietly(java.io.Closeable):void
    }
    private debugString(com.vungle.warren.downloader.DownloadRequest):java.lang.String {
        // registers=4, insnsUnits=56, instructions=24, tries=0
        // const-string: ", single request url - "
        // const-string: ", path - "
        // const-string: ", th - "
        // const-string: "id "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.downloader.DownloadRequest->url:java.lang.String
        // field-ref: com.vungle.warren.downloader.DownloadRequest->path:java.lang.String
        // field-ref: com.vungle.warren.downloader.DownloadRequest->id:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private debugString(com.vungle.warren.downloader.DownloadRequestMediator):java.lang.String {
        // registers=4, insnsUnits=54, instructions=23, tries=0
        // const-string: ", mediator url - "
        // const-string: ", path - "
        // const-string: ", th - "
        // const-string: "id "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->url:java.lang.String
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->filePath:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private decodeGzipIfNeeded(okhttp3.Response):okhttp3.ResponseBody {
        // registers=6, insnsUnits=62, instructions=31, tries=0
        // const-string: "Content-Encoding"
        // const-string: "gzip"
        // const-string: "Content-Type"
        // type-ref: okio.GzipSource
        // type-ref: okhttp3.internal.http.RealResponseBody
        // invoke: okhttp3.Response.header(java.lang.String):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: okhttp3.internal.http.HttpHeaders.hasBody(okhttp3.Response):boolean
        // invoke: okhttp3.Response.body():okhttp3.ResponseBody
        // invoke: okhttp3.Response.body():okhttp3.ResponseBody
        // invoke: okhttp3.ResponseBody.source():okio.BufferedSource
        // invoke: okio.GzipSource.<init>(okio.Source):void
        // invoke: okhttp3.Response.header(java.lang.String):java.lang.String
        // invoke: okio.Okio.buffer(okio.Source):okio.BufferedSource
        // invoke: okhttp3.internal.http.RealResponseBody.<init>(java.lang.String, long, okio.BufferedSource):void
        // invoke: okhttp3.Response.body():okhttp3.ResponseBody
    }
    private deleteFileAndMeta(java.io.File, java.io.File, boolean):void {
        // registers=4, insnsUnits=35, instructions=17, tries=0
        // field-ref: com.vungle.warren.downloader.AssetDownloader->cache:com.vungle.warren.downloader.DownloaderCache
        // field-ref: com.vungle.warren.downloader.AssetDownloader->cache:com.vungle.warren.downloader.DownloaderCache
        // field-ref: com.vungle.warren.downloader.AssetDownloader->cache:com.vungle.warren.downloader.DownloaderCache
        // invoke: com.vungle.warren.utility.FileUtility.deleteAndLogIfFailed(java.io.File):void
        // invoke: com.vungle.warren.utility.FileUtility.deleteAndLogIfFailed(java.io.File):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.isCacheEnabled():boolean
        // invoke: com.vungle.warren.downloader.DownloaderCache.deleteAndRemove(java.io.File):boolean
        // invoke: com.vungle.warren.downloader.DownloaderCache.deleteContents(java.io.File):boolean
    }
    private deliverError(com.vungle.warren.downloader.DownloadRequest, com.vungle.warren.downloader.AssetDownloadListener, com.vungle.warren.downloader.AssetDownloadListener$DownloadError):void {
        // registers=7, insnsUnits=42, instructions=22, tries=0
        // const-string: "null"
        // const-string: "Delivering error %1$s; request %2$s"
        // const-string: "AssetDownloader#deliverError; loadAd sequence"
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.downloader.AssetDownloader$4
        // field-ref: com.vungle.warren.downloader.AssetDownloader->uiExecutor:java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.downloader.AssetDownloader.debugString(com.vungle.warren.downloader.DownloadRequest):java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.downloader.AssetDownloader$4.<init>(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.AssetDownloadListener, com.vungle.warren.downloader.AssetDownloadListener$DownloadError, com.vungle.warren.downloader.DownloadRequest):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
    private deliverProgress(com.vungle.warren.downloader.AssetDownloadListener$Progress, com.vungle.warren.downloader.DownloadRequest, com.vungle.warren.downloader.AssetDownloadListener):void {
        // registers=6, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.vungle.warren.downloader.AssetDownloader$5
        // field-ref: com.vungle.warren.downloader.AssetDownloader->uiExecutor:java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.downloader.AssetDownloader$5.<init>(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequest, com.vungle.warren.downloader.AssetDownloadListener, com.vungle.warren.downloader.AssetDownloadListener$Progress):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
    private deliverSuccess(androidx.core.util.Pair, java.io.File):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.vungle.warren.downloader.AssetDownloadListener
        // type-ref: com.vungle.warren.downloader.DownloadRequest
        // field-ref: androidx.core.util.Pair->second:java.lang.Object
        // field-ref: androidx.core.util.Pair->second:java.lang.Object
        // field-ref: androidx.core.util.Pair->first:java.lang.Object
        // invoke: com.vungle.warren.downloader.AssetDownloadListener.onSuccess(java.io.File, com.vungle.warren.downloader.DownloadRequest):void
    }
    private extractMeta(java.io.File):java.util.HashMap {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: com.vungle.warren.utility.FileUtility.readMap(java.lang.String):java.util.HashMap
    }
    private findMediatorForCancellation(com.vungle.warren.downloader.DownloadRequest):com.vungle.warren.downloader.DownloadRequestMediator {
        // registers=6, insnsUnits=88, instructions=49, tries=1
        // type-ref: java.util.ArrayList
        // type-ref: com.vungle.warren.downloader.DownloadRequestMediator
        // type-ref: com.vungle.warren.downloader.DownloadRequest
        // field-ref: com.vungle.warren.downloader.AssetDownloader->mediators:java.util.Map
        // field-ref: com.vungle.warren.downloader.AssetDownloader->mediators:java.util.Map
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.getCacheableKey(com.vungle.warren.downloader.DownloadRequest):java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.vungle.warren.downloader.AssetDownloader.getNonCacheableKey(com.vungle.warren.downloader.DownloadRequest):java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.requests():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    private getCacheableKey(com.vungle.warren.downloader.DownloadRequest):java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.downloader.DownloadRequest->url:java.lang.String
    }
    private getContentLength(okhttp3.Response):long {
        // registers=5, insnsUnits=27, instructions=15, tries=1
        // const-string: "Content-Length"
        // invoke: okhttp3.Response.headers():okhttp3.Headers
        // invoke: okhttp3.Headers.get(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.Long.parseLong(java.lang.String):long
    }
    private getNonCacheableKey(com.vungle.warren.downloader.DownloadRequest):java.lang.String {
        // registers=4, insnsUnits=25, instructions=11, tries=0
        // const-string: " "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.downloader.DownloadRequest->url:java.lang.String
        // field-ref: com.vungle.warren.downloader.DownloadRequest->path:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private isAnyConnected(com.vungle.warren.downloader.DownloadRequestMediator):boolean {
        // registers=4, insnsUnits=40, instructions=22, tries=0
        // const-string: "Request is null"
        // type-ref: com.vungle.warren.downloader.DownloadRequest
        // field-ref: com.vungle.warren.downloader.AssetDownloader->TAG:java.lang.String
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.requests():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.AssetDownloader.isConnected(com.vungle.warren.downloader.DownloadRequest):boolean
    }
    private isConnected(com.vungle.warren.downloader.DownloadRequest):boolean {
        // registers=7, insnsUnits=88, instructions=48, tries=0
        // const-string: "checking pause for type: "
        // const-string: " connected "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.downloader.AssetDownloader->networkProvider:com.vungle.warren.utility.NetworkProvider
        // field-ref: com.vungle.warren.downloader.DownloadRequest->networkType:int
        // field-ref: com.vungle.warren.downloader.DownloadRequest->networkType:int
        // field-ref: com.vungle.warren.downloader.AssetDownloader->TAG:java.lang.String
        // invoke: com.vungle.warren.utility.NetworkProvider.getCurrentNetworkType():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: com.vungle.warren.downloader.AssetDownloader.debugString(com.vungle.warren.downloader.DownloadRequest):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    private launchRequest(com.vungle.warren.downloader.DownloadRequest, com.vungle.warren.downloader.AssetDownloadListener):void {
        // registers=10, insnsUnits=233, instructions=118, tries=14
        // const-string: "Request "
        // const-string: " is cancelled before starting"
        // const-string: "Cancelled"
        // const-string: "AssetDownloader#launchRequest; loadAd sequence"
        // const-string: "request "
        // const-string: " is already running"
        // const-string: "DownloadRequest is already running"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.downloader.AssetDownloadListener$Progress
        // type-ref: com.vungle.warren.downloader.AssetDownloadListener$DownloadError
        // type-ref: java.io.IOException
        // type-ref: com.vungle.warren.downloader.DownloadRequestMediator
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.downloader.AssetDownloadListener$DownloadError
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.vungle.warren.downloader.AssetDownloader->addLock:java.lang.Object
        // field-ref: com.vungle.warren.downloader.AssetDownloader->transitioning:java.util.List
        // field-ref: com.vungle.warren.downloader.AssetDownloader->TAG:java.lang.String
        // field-ref: com.vungle.warren.downloader.DownloadRequest->url:java.lang.String
        // field-ref: com.vungle.warren.downloader.AssetDownloadListener$Progress->status:int
        // field-ref: com.vungle.warren.downloader.AssetDownloader->mediators:java.util.Map
        // field-ref: com.vungle.warren.downloader.AssetDownloader->transitioning:java.util.List
        // field-ref: com.vungle.warren.downloader.AssetDownloader->mediators:java.util.Map
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->key:java.lang.String
        // field-ref: com.vungle.warren.downloader.AssetDownloader->transitioning:java.util.List
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->isCacheable:boolean
        // field-ref: com.vungle.warren.downloader.AssetDownloader->mediators:java.util.Map
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->key:java.lang.String
        // invoke: com.vungle.warren.downloader.DownloadRequest.isCancelled():boolean
        // invoke: java.util.List.remove(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.AssetDownloadListener$Progress.<init>():void
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: com.vungle.warren.downloader.AssetDownloadListener$DownloadError.<init>(int, java.lang.Throwable, int):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.deliverError(com.vungle.warren.downloader.DownloadRequest, com.vungle.warren.downloader.AssetDownloadListener, com.vungle.warren.downloader.AssetDownloadListener$DownloadError):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.mediatorKeyFromRequest(com.vungle.warren.downloader.DownloadRequest):java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.List.remove(java.lang.Object):boolean
        // invoke: com.vungle.warren.downloader.AssetDownloader.makeNewMediator(com.vungle.warren.downloader.DownloadRequest, com.vungle.warren.downloader.AssetDownloadListener):com.vungle.warren.downloader.DownloadRequestMediator
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.downloader.AssetDownloader.load(com.vungle.warren.downloader.DownloadRequestMediator):void
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.lock():void
        // invoke: java.util.List.remove(java.lang.Object):boolean
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.is(int):boolean
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.is(int):boolean
        // invoke: com.vungle.warren.downloader.DownloadRequest.isCancelled():boolean
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.add(com.vungle.warren.downloader.DownloadRequest, com.vungle.warren.downloader.AssetDownloadListener):void
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.is(int):boolean
        // invoke: com.vungle.warren.downloader.AssetDownloader.load(com.vungle.warren.downloader.DownloadRequestMediator):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.warn(java.lang.String, java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.vungle.warren.downloader.AssetDownloadListener$DownloadError.<init>(int, java.lang.Throwable, int):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.deliverError(com.vungle.warren.downloader.DownloadRequest, com.vungle.warren.downloader.AssetDownloadListener, com.vungle.warren.downloader.AssetDownloadListener$DownloadError):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.makeNewMediator(com.vungle.warren.downloader.DownloadRequest, com.vungle.warren.downloader.AssetDownloadListener):com.vungle.warren.downloader.DownloadRequestMediator
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.downloader.AssetDownloader.load(com.vungle.warren.downloader.DownloadRequestMediator):void
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.unlock():void
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.unlock():void
    }
    private load(com.vungle.warren.downloader.DownloadRequestMediator):void {
        // registers=4, insnsUnits=23, instructions=13, tries=1
        // type-ref: com.vungle.warren.downloader.AssetDownloader$2
        // field-ref: com.vungle.warren.downloader.AssetDownloader->downloadExecutor:java.util.concurrent.ThreadPoolExecutor
        // invoke: com.vungle.warren.downloader.AssetDownloader.addNetworkListener():void
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.set(int):void
        // invoke: com.vungle.warren.downloader.AssetDownloader$2.<init>(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.DownloadRequestMediator, com.vungle.warren.downloader.DownloadRequestMediator):void
        // invoke: java.util.concurrent.ThreadPoolExecutor.execute(java.lang.Runnable):void
    }
    private makeMeta(java.io.File, okhttp3.Headers, java.lang.String):java.util.HashMap {
        // registers=6, insnsUnits=50, instructions=22, tries=0
        // const-string: "Download_URL"
        // const-string: "ETag"
        // const-string: "Last-Modified"
        // const-string: "Accept-Ranges"
        // const-string: "Content-Encoding"
        // type-ref: java.util.HashMap
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: okhttp3.Headers.get(java.lang.String):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: okhttp3.Headers.get(java.lang.String):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: okhttp3.Headers.get(java.lang.String):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: okhttp3.Headers.get(java.lang.String):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.downloader.AssetDownloader.saveMeta(java.io.File, java.util.HashMap):void
    }
    private makeNewMediator(com.vungle.warren.downloader.DownloadRequest, com.vungle.warren.downloader.AssetDownloadListener):com.vungle.warren.downloader.DownloadRequestMediator {
        // registers=13, insnsUnits=129, instructions=63, tries=0
        // const-string: ".vng_meta"
        // const-string: " "
        // const-string: "Destination file "
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.DownloadRequest->path:java.lang.String
        // field-ref: com.vungle.warren.downloader.DownloadRequest->url:java.lang.String
        // field-ref: com.vungle.warren.downloader.DownloadRequest->path:java.lang.String
        // field-ref: com.vungle.warren.downloader.AssetDownloader->cache:com.vungle.warren.downloader.DownloaderCache
        // field-ref: com.vungle.warren.downloader.DownloadRequest->url:java.lang.String
        // field-ref: com.vungle.warren.downloader.AssetDownloader->cache:com.vungle.warren.downloader.DownloaderCache
        // field-ref: com.vungle.warren.downloader.DownloadRequest->url:java.lang.String
        // field-ref: com.vungle.warren.downloader.AssetDownloader->TAG:java.lang.String
        // invoke: com.vungle.warren.downloader.AssetDownloader.isCacheEnabled():boolean
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.downloader.DownloaderCache.getFile(java.lang.String):java.io.File
        // invoke: com.vungle.warren.downloader.DownloaderCache.getMetaFile(java.io.File):java.io.File
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.<init>(com.vungle.warren.downloader.DownloadRequest, com.vungle.warren.downloader.AssetDownloadListener, java.lang.String, java.lang.String, boolean, java.lang.String):void
    }
    private mapExceptionToReason(java.lang.Throwable, boolean):int {
        // registers=4, insnsUnits=32, instructions=21, tries=0
        // type-ref: java.lang.RuntimeException
        // type-ref: java.net.SocketException
        // type-ref: java.net.SocketTimeoutException
        // type-ref: java.net.UnknownHostException
        // type-ref: javax.net.ssl.SSLException
    }
    private mediatorKeyFromRequest(com.vungle.warren.downloader.DownloadRequest):java.lang.String {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // invoke: com.vungle.warren.downloader.AssetDownloader.isCacheEnabled():boolean
        // invoke: com.vungle.warren.downloader.AssetDownloader.getCacheableKey(com.vungle.warren.downloader.DownloadRequest):java.lang.String
        // invoke: com.vungle.warren.downloader.AssetDownloader.getNonCacheableKey(com.vungle.warren.downloader.DownloadRequest):java.lang.String
    }
    private notModified(java.io.File, okhttp3.Response, com.vungle.warren.downloader.DownloadRequestMediator, java.util.HashMap):boolean {
        // registers=10, insnsUnits=75, instructions=38, tries=0
        // const-string: "DOWNLOAD_COMPLETE"
        // const-string: "304 code, data size matches file size "
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->isCacheable:boolean
        // field-ref: com.vungle.warren.downloader.AssetDownloader->TAG:java.lang.String
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.length():long
        // invoke: okhttp3.Response.code():int
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.parseBoolean(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.downloader.AssetDownloader.debugString(com.vungle.warren.downloader.DownloadRequestMediator):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    private onCancelled(com.vungle.warren.downloader.DownloadRequest):void {
        // registers=6, insnsUnits=74, instructions=39, tries=0
        // type-ref: com.vungle.warren.downloader.DownloadRequest
        // type-ref: com.vungle.warren.downloader.AssetDownloadListener
        // type-ref: com.vungle.warren.downloader.AssetDownloadListener$Progress
        // field-ref: androidx.core.util.Pair->first:java.lang.Object
        // field-ref: androidx.core.util.Pair->second:java.lang.Object
        // field-ref: com.vungle.warren.downloader.AssetDownloadListener$Progress->status:int
        // invoke: com.vungle.warren.downloader.DownloadRequest.isCancelled():boolean
        // invoke: com.vungle.warren.downloader.DownloadRequest.cancel():void
        // invoke: com.vungle.warren.downloader.AssetDownloader.findMediatorForCancellation(com.vungle.warren.downloader.DownloadRequest):com.vungle.warren.downloader.DownloadRequestMediator
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.getStatus():int
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.remove(com.vungle.warren.downloader.DownloadRequest):androidx.core.util.Pair
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.values():java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.set(int):void
        // invoke: com.vungle.warren.downloader.AssetDownloadListener$Progress.<init>():void
        // invoke: com.vungle.warren.downloader.AssetDownloader.deliverProgress(com.vungle.warren.downloader.AssetDownloadListener$Progress, com.vungle.warren.downloader.DownloadRequest, com.vungle.warren.downloader.AssetDownloadListener):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.removeNetworkListener():void
    }
    private onCancelledMediator(com.vungle.warren.downloader.DownloadRequestMediator):void {
        // registers=3, insnsUnits=32, instructions=20, tries=1
        // type-ref: com.vungle.warren.downloader.DownloadRequest
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.requests():java.util.List
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.downloader.AssetDownloader.onCancelled(com.vungle.warren.downloader.DownloadRequest):void
    }
    private onErrorMediator(com.vungle.warren.downloader.AssetDownloadListener$DownloadError, com.vungle.warren.downloader.DownloadRequestMediator):void {
        // registers=6, insnsUnits=91, instructions=47, tries=1
        // const-string: "Error %1$s occured; mediator %2$s"
        // const-string: "AssetDownloader#onErrorMediator; loadAd sequence"
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.downloader.AssetDownloadListener$DownloadError
        // type-ref: java.lang.RuntimeException
        // type-ref: androidx.core.util.Pair
        // type-ref: com.vungle.warren.downloader.DownloadRequest
        // type-ref: com.vungle.warren.downloader.AssetDownloadListener
        // field-ref: androidx.core.util.Pair->first:java.lang.Object
        // field-ref: androidx.core.util.Pair->second:java.lang.Object
        // invoke: com.vungle.warren.downloader.AssetDownloader.debugString(com.vungle.warren.downloader.DownloadRequestMediator):java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.vungle.warren.downloader.AssetDownloadListener$DownloadError.<init>(int, java.lang.Throwable, int):void
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.lock():void
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.values():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.downloader.AssetDownloader.deliverError(com.vungle.warren.downloader.DownloadRequest, com.vungle.warren.downloader.AssetDownloadListener, com.vungle.warren.downloader.AssetDownloadListener$DownloadError):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.removeMediator(com.vungle.warren.downloader.DownloadRequestMediator):void
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.set(int):void
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.unlock():void
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.unlock():void
    }
    private onNetworkChanged(int):void {
        // registers=8, insnsUnits=163, instructions=78, tries=1
        // const-string: "Num of connections: "
        // const-string: "Result cancelled"
        // const-string: "Connected = "
        // const-string: " for "
        // const-string: "resumed "
        // const-string: " "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.downloader.DownloadRequestMediator
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.downloader.AssetDownloader->TAG:java.lang.String
        // field-ref: com.vungle.warren.downloader.AssetDownloader->mediators:java.util.Map
        // field-ref: com.vungle.warren.downloader.AssetDownloader->mediators:java.util.Map
        // field-ref: com.vungle.warren.downloader.AssetDownloader->TAG:java.lang.String
        // field-ref: com.vungle.warren.downloader.AssetDownloader->TAG:java.lang.String
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->key:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.size():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.is(int):boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.AssetDownloader.isAnyConnected(com.vungle.warren.downloader.DownloadRequestMediator):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.setConnected(boolean):void
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.isPausable():boolean
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.is(int):boolean
        // invoke: com.vungle.warren.downloader.AssetDownloader.load(com.vungle.warren.downloader.DownloadRequestMediator):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    private onProgressMediator(com.vungle.warren.downloader.DownloadRequestMediator, com.vungle.warren.downloader.AssetDownloadListener$Progress):void {
        // registers=7, insnsUnits=90, instructions=41, tries=0
        // const-string: "Progress "
        // const-string: " status "
        // const-string: " "
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.core.util.Pair
        // type-ref: com.vungle.warren.downloader.DownloadRequest
        // type-ref: com.vungle.warren.downloader.AssetDownloadListener
        // field-ref: com.vungle.warren.downloader.AssetDownloader->TAG:java.lang.String
        // field-ref: com.vungle.warren.downloader.AssetDownloadListener$Progress->progressPercent:int
        // field-ref: com.vungle.warren.downloader.AssetDownloadListener$Progress->status:int
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->filePath:java.lang.String
        // field-ref: androidx.core.util.Pair->first:java.lang.Object
        // field-ref: androidx.core.util.Pair->second:java.lang.Object
        // invoke: com.vungle.warren.downloader.AssetDownloadListener$Progress.copy(com.vungle.warren.downloader.AssetDownloadListener$Progress):com.vungle.warren.downloader.AssetDownloadListener$Progress
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.values():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.downloader.AssetDownloader.deliverProgress(com.vungle.warren.downloader.AssetDownloadListener$Progress, com.vungle.warren.downloader.DownloadRequest, com.vungle.warren.downloader.AssetDownloadListener):void
    }
    private onSuccessMediator(java.io.File, com.vungle.warren.downloader.DownloadRequestMediator):void {
        // registers=9, insnsUnits=236, instructions=111, tries=2
        // const-string: "OnComplete - Removing connections and listener "
        // const-string: "AssetDownloader#onSuccessMediator; loadAd sequence"
        // const-string: "File %1$s does not exist; mediator %2$s "
        // const-string: "File is deleted"
        // const-string: "Deliver success:"
        // const-string: " dest file: "
        // const-string: "Finished "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.downloader.AssetDownloadListener$DownloadError
        // type-ref: java.io.IOException
        // type-ref: androidx.core.util.Pair
        // type-ref: java.io.File
        // type-ref: com.vungle.warren.downloader.DownloadRequest
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.downloader.DownloadRequest
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.downloader.AssetDownloader->TAG:java.lang.String
        // field-ref: com.vungle.warren.downloader.AssetDownloader->cache:com.vungle.warren.downloader.DownloaderCache
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->isCacheable:boolean
        // field-ref: com.vungle.warren.downloader.AssetDownloader->cache:com.vungle.warren.downloader.DownloaderCache
        // field-ref: com.vungle.warren.downloader.AssetDownloader->cache:com.vungle.warren.downloader.DownloaderCache
        // field-ref: androidx.core.util.Pair->first:java.lang.Object
        // field-ref: com.vungle.warren.downloader.DownloadRequest->path:java.lang.String
        // field-ref: com.vungle.warren.downloader.AssetDownloader->TAG:java.lang.String
        // field-ref: androidx.core.util.Pair->first:java.lang.Object
        // field-ref: com.vungle.warren.downloader.DownloadRequest->url:java.lang.String
        // field-ref: com.vungle.warren.downloader.AssetDownloader->TAG:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.lock():void
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.values():java.util.List
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: com.vungle.warren.downloader.AssetDownloader.debugString(com.vungle.warren.downloader.DownloadRequestMediator):java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: com.vungle.warren.downloader.AssetDownloadListener$DownloadError.<init>(int, java.lang.Throwable, int):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.onErrorMediator(com.vungle.warren.downloader.AssetDownloadListener$DownloadError, com.vungle.warren.downloader.DownloadRequestMediator):void
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.unlock():void
        // invoke: java.util.List.size():int
        // invoke: com.vungle.warren.downloader.DownloaderCache.onCacheHit(java.io.File, long):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.vungle.warren.downloader.DownloaderCache.setCacheLastUpdateTimestamp(java.io.File, long):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.equals(java.lang.Object):boolean
        // invoke: com.vungle.warren.downloader.AssetDownloader.copyToDestination(java.io.File, java.io.File, androidx.core.util.Pair):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.AssetDownloader.deliverSuccess(androidx.core.util.Pair, java.io.File):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.removeMediator(com.vungle.warren.downloader.DownloadRequestMediator):void
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.set(int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.downloader.AssetDownloader.debugString(com.vungle.warren.downloader.DownloadRequestMediator):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.unlock():void
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.unlock():void
    }
    private partialMalformed(long, int, okhttp3.Response, com.vungle.warren.downloader.DownloadRequestMediator):boolean {
        // registers=7, insnsUnits=18, instructions=11, tries=0
        // invoke: com.vungle.warren.downloader.AssetDownloader.satisfiesPartialDownload(okhttp3.Response, long, com.vungle.warren.downloader.DownloadRequestMediator):boolean
    }
    private pause(com.vungle.warren.downloader.DownloadRequestMediator, com.vungle.warren.downloader.AssetDownloadListener$Progress, com.vungle.warren.downloader.AssetDownloadListener$DownloadError):boolean {
        // registers=13, insnsUnits=146, instructions=73, tries=0
        // const-string: "Pausing download "
        // const-string: "Attempted to pause - "
        // type-ref: androidx.core.util.Pair
        // type-ref: com.vungle.warren.downloader.DownloadRequest
        // type-ref: com.vungle.warren.downloader.AssetDownloadListener
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.downloader.DownloadRequest
        // type-ref: com.vungle.warren.downloader.AssetDownloadListener
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.downloader.AssetDownloadListener$Progress->status:int
        // field-ref: androidx.core.util.Pair->first:java.lang.Object
        // field-ref: com.vungle.warren.downloader.DownloadRequest->pauseOnConnectionLost:boolean
        // field-ref: androidx.core.util.Pair->second:java.lang.Object
        // field-ref: com.vungle.warren.downloader.AssetDownloader->TAG:java.lang.String
        // field-ref: androidx.core.util.Pair->first:java.lang.Object
        // field-ref: androidx.core.util.Pair->second:java.lang.Object
        // field-ref: com.vungle.warren.downloader.AssetDownloader->TAG:java.lang.String
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.is(int):boolean
        // invoke: com.vungle.warren.downloader.AssetDownloader.isAnyConnected(com.vungle.warren.downloader.DownloadRequestMediator):boolean
        // invoke: com.vungle.warren.downloader.AssetDownloadListener$Progress.copy(com.vungle.warren.downloader.AssetDownloadListener$Progress):com.vungle.warren.downloader.AssetDownloadListener$Progress
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.values():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.remove(com.vungle.warren.downloader.DownloadRequest):androidx.core.util.Pair
        // invoke: com.vungle.warren.downloader.AssetDownloader.deliverError(com.vungle.warren.downloader.DownloadRequest, com.vungle.warren.downloader.AssetDownloadListener, com.vungle.warren.downloader.AssetDownloadListener$DownloadError):void
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.set(int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.downloader.AssetDownloader.debugString(com.vungle.warren.downloader.DownloadRequest):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.AssetDownloader.deliverProgress(com.vungle.warren.downloader.AssetDownloadListener$Progress, com.vungle.warren.downloader.DownloadRequest, com.vungle.warren.downloader.AssetDownloadListener):void
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.set(int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.getStatus():int
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    private removeMediator(com.vungle.warren.downloader.DownloadRequestMediator):void {
        // registers=3, insnsUnits=13, instructions=9, tries=1
        // field-ref: com.vungle.warren.downloader.AssetDownloader->mediators:java.util.Map
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->key:java.lang.String
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
    private removeNetworkListener():void {
        // registers=3, insnsUnits=23, instructions=11, tries=0
        // const-string: "Removing listener"
        // field-ref: com.vungle.warren.downloader.AssetDownloader->mediators:java.util.Map
        // field-ref: com.vungle.warren.downloader.AssetDownloader->TAG:java.lang.String
        // field-ref: com.vungle.warren.downloader.AssetDownloader->networkProvider:com.vungle.warren.utility.NetworkProvider
        // field-ref: com.vungle.warren.downloader.AssetDownloader->networkListener:com.vungle.warren.utility.NetworkProvider$NetworkListener
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.utility.NetworkProvider.removeListener(com.vungle.warren.utility.NetworkProvider$NetworkListener):void
    }
    private responseVersionMatches(okhttp3.Response, java.util.HashMap):boolean {
        // registers=9, insnsUnits=139, instructions=64, tries=0
        // const-string: "ETag"
        // const-string: "Last-Modified"
        // const-string: "server etag: "
        // const-string: "server lastModified: "
        // const-string: "etags miss match current: "
        // const-string: "lastModified miss match current: "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // field-ref: com.vungle.warren.downloader.AssetDownloader->TAG:java.lang.String
        // invoke: okhttp3.Response.headers():okhttp3.Headers
        // invoke: okhttp3.Headers.get(java.lang.String):java.lang.String
        // invoke: okhttp3.Headers.get(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    private satisfiesPartialDownload(okhttp3.Response, long, com.vungle.warren.downloader.DownloadRequestMediator):boolean {
        // registers=10, insnsUnits=85, instructions=41, tries=0
        // const-string: "Content-Range"
        // const-string: "bytes"
        // const-string: "satisfies partial download: "
        // const-string: " "
        // type-ref: com.vungle.warren.downloader.RangeResponse
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.downloader.RangeResponse->dimension:java.lang.String
        // field-ref: com.vungle.warren.downloader.RangeResponse->rangeStart:long
        // field-ref: com.vungle.warren.downloader.RangeResponse->rangeStart:long
        // field-ref: com.vungle.warren.downloader.AssetDownloader->TAG:java.lang.String
        // invoke: okhttp3.Response.headers():okhttp3.Headers
        // invoke: okhttp3.Headers.get(java.lang.String):java.lang.String
        // invoke: com.vungle.warren.downloader.RangeResponse.<init>(java.lang.String):void
        // invoke: okhttp3.Response.code():int
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.downloader.AssetDownloader.debugString(com.vungle.warren.downloader.DownloadRequestMediator):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    private saveMeta(java.io.File, java.util.HashMap):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: com.vungle.warren.utility.FileUtility.writeMap(java.lang.String, java.util.HashMap):void
    }
    private sleep(long):void {
        // registers=5, insnsUnits=26, instructions=13, tries=1
        // const-string: "InterruptedException "
        // field-ref: com.vungle.warren.downloader.AssetDownloader->TAG:java.lang.String
        // invoke: java.lang.Math.max(long, long):long
        // invoke: java.lang.Thread.sleep(long):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
    }
    private useCacheOnFail(com.vungle.warren.downloader.DownloadRequestMediator, java.io.File, java.util.Map, int):boolean {
        // registers=6, insnsUnits=54, instructions=29, tries=0
        // const-string: "DOWNLOAD_COMPLETE"
        // type-ref: java.lang.String
        // field-ref: com.vungle.warren.downloader.AssetDownloader->cache:com.vungle.warren.downloader.DownloaderCache
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->isCacheable:boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.parseBoolean(java.lang.String):boolean
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.length():long
    }
    private useCacheWithoutVerification(com.vungle.warren.downloader.DownloadRequestMediator, java.io.File, java.util.Map):boolean {
        // registers=9, insnsUnits=70, instructions=37, tries=1
        // const-string: "Last-Cache-Verification"
        // const-string: "DOWNLOAD_COMPLETE"
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.vungle.warren.downloader.AssetDownloader->cache:com.vungle.warren.downloader.DownloaderCache
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->isCacheable:boolean
        // field-ref: com.vungle.warren.downloader.AssetDownloader->timeWindow:long
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.io.File.exists():boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.parseBoolean(java.lang.String):boolean
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: java.lang.System.currentTimeMillis():long
    }
    public cancel(com.vungle.warren.downloader.DownloadRequest):void {
        // registers=2, insnsUnits=13, instructions=10, tries=1
        // invoke: com.vungle.warren.downloader.AssetDownloader.onCancelled(com.vungle.warren.downloader.DownloadRequest):void
    }
    public cancelAll():void {
        // registers=6, insnsUnits=143, instructions=69, tries=1
        // const-string: "Cancelling all"
        // const-string: "Cancel in transtiotion "
        // const-string: "Cancel in mediator "
        // const-string: "Cancel in mediator "
        // type-ref: com.vungle.warren.downloader.DownloadRequest
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.downloader.DownloadRequestMediator
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.downloader.AssetDownloader->TAG:java.lang.String
        // field-ref: com.vungle.warren.downloader.AssetDownloader->transitioning:java.util.List
        // field-ref: com.vungle.warren.downloader.AssetDownloader->TAG:java.lang.String
        // field-ref: com.vungle.warren.downloader.DownloadRequest->url:java.lang.String
        // field-ref: com.vungle.warren.downloader.AssetDownloader->TAG:java.lang.String
        // field-ref: com.vungle.warren.downloader.AssetDownloader->mediators:java.util.Map
        // field-ref: com.vungle.warren.downloader.AssetDownloader->mediators:java.util.Map
        // field-ref: com.vungle.warren.downloader.AssetDownloader->TAG:java.lang.String
        // field-ref: com.vungle.warren.downloader.DownloadRequestMediator->key:java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.AssetDownloader.cancel(com.vungle.warren.downloader.DownloadRequest):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.size():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.AssetDownloader.onCancelledMediator(com.vungle.warren.downloader.DownloadRequestMediator):void
    }
    public cancelAndAwait(com.vungle.warren.downloader.DownloadRequest, long):boolean {
        // registers=9, insnsUnits=65, instructions=38, tries=2
        // field-ref: com.vungle.warren.downloader.AssetDownloader->transitioning:java.util.List
        // invoke: com.vungle.warren.downloader.AssetDownloader.cancel(com.vungle.warren.downloader.DownloadRequest):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Math.max(long, long):long
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.vungle.warren.downloader.AssetDownloader.findMediatorForCancellation(com.vungle.warren.downloader.DownloadRequest):com.vungle.warren.downloader.DownloadRequestMediator
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.requests():java.util.List
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: com.vungle.warren.downloader.AssetDownloader.sleep(long):void
    }
    public clearCache():void {
        // registers=2, insnsUnits=13, instructions=9, tries=1
        // field-ref: com.vungle.warren.downloader.AssetDownloader->cache:com.vungle.warren.downloader.DownloaderCache
        // invoke: com.vungle.warren.downloader.DownloaderCache.clear():void
    }
    public download(com.vungle.warren.downloader.DownloadRequest, com.vungle.warren.downloader.AssetDownloadListener):void {
        // registers=11, insnsUnits=89, instructions=46, tries=2
        // const-string: "AssetDownloader#download; loadAd sequence"
        // const-string: "downloadRequest is null"
        // const-string: "DownloadRequest is null"
        // const-string: "ttDownloadContext"
        // const-string: "Waiting for download asset %1$s, at: %2$d"
        // type-ref: com.vungle.warren.downloader.AssetDownloadListener$DownloadError
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.downloader.AssetDownloader$1
        // type-ref: com.vungle.warren.downloader.AssetPriority
        // field-ref: com.vungle.warren.downloader.AssetDownloader->TAG:java.lang.String
        // field-ref: com.vungle.warren.downloader.AssetDownloader->transitioning:java.util.List
        // field-ref: com.vungle.warren.downloader.AssetDownloader->downloadExecutor:java.util.concurrent.ThreadPoolExecutor
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.vungle.warren.downloader.AssetDownloadListener$DownloadError.<init>(int, java.lang.Throwable, int):void
        // invoke: com.vungle.warren.downloader.AssetDownloader.deliverError(com.vungle.warren.downloader.DownloadRequest, com.vungle.warren.downloader.AssetDownloadListener, com.vungle.warren.downloader.AssetDownloadListener$DownloadError):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.verbose(boolean, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.vungle.warren.downloader.AssetPriority.<init>(int, int):void
        // invoke: com.vungle.warren.downloader.AssetDownloader$1.<init>(com.vungle.warren.downloader.AssetDownloader, com.vungle.warren.downloader.AssetPriority, com.vungle.warren.downloader.DownloadRequest, com.vungle.warren.downloader.AssetDownloadListener):void
        // invoke: java.util.concurrent.ThreadPoolExecutor.execute(java.lang.Runnable):void
    }
    public dropCache(java.lang.String):boolean {
        // registers=6, insnsUnits=69, instructions=34, tries=1
        // const-string: "Broken asset, deleting "
        // const-string: "Error %1$s occured"
        // const-string: "AssetDownloader#dropCache; loadAd sequence"
        // const-string: "There was an error to get file"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.vungle.warren.downloader.AssetDownloader->cache:com.vungle.warren.downloader.DownloaderCache
        // field-ref: com.vungle.warren.downloader.AssetDownloader->TAG:java.lang.String
        // field-ref: com.vungle.warren.downloader.AssetDownloader->cache:com.vungle.warren.downloader.DownloaderCache
        // field-ref: com.vungle.warren.downloader.AssetDownloader->TAG:java.lang.String
        // invoke: com.vungle.warren.downloader.DownloaderCache.getFile(java.lang.String):java.io.File
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.downloader.DownloaderCache.deleteAndRemove(java.io.File):boolean
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public getAllRequests():java.util.List {
        // registers=4, insnsUnits=53, instructions=29, tries=1
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: com.vungle.warren.downloader.DownloadRequestMediator
        // field-ref: com.vungle.warren.downloader.AssetDownloader->mediators:java.util.Map
        // field-ref: com.vungle.warren.downloader.AssetDownloader->transitioning:java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.requests():java.util.List
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: java.util.List.addAll(java.util.Collection):boolean
    }
    public init():void {
        // registers=2, insnsUnits=13, instructions=9, tries=1
        // field-ref: com.vungle.warren.downloader.AssetDownloader->cache:com.vungle.warren.downloader.DownloaderCache
        // invoke: com.vungle.warren.downloader.DownloaderCache.init():void
    }
    public isCacheEnabled():boolean {
        // registers=2, insnsUnits=17, instructions=13, tries=1
        // field-ref: com.vungle.warren.downloader.AssetDownloader->cache:com.vungle.warren.downloader.DownloaderCache
        // field-ref: com.vungle.warren.downloader.AssetDownloader->isCacheEnabled:boolean
    }
    public setCacheEnabled(boolean):void {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: com.vungle.warren.downloader.AssetDownloader->isCacheEnabled:boolean
    }
    setDownloadedForTests(boolean, java.lang.String, java.lang.String):void {
        // registers=7, insnsUnits=108, instructions=55, tries=3
        // const-string: "Cannot add or get meta file"
        // const-string: "Failed to get file for request"
        // const-string: ".vng_meta"
        // const-string: "DOWNLOAD_COMPLETE"
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.RuntimeException
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.File
        // field-ref: com.vungle.warren.downloader.AssetDownloader->cache:com.vungle.warren.downloader.DownloaderCache
        // field-ref: com.vungle.warren.downloader.AssetDownloader->TAG:java.lang.String
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: com.vungle.warren.downloader.DownloaderCache.getFile(java.lang.String):java.io.File
        // invoke: com.vungle.warren.downloader.DownloaderCache.getMetaFile(java.io.File):java.io.File
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.downloader.AssetDownloader.extractMeta(java.io.File):java.util.HashMap
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.toString():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.utility.FileUtility.writeSerializable(java.io.File, java.io.Serializable):void
    }
    public setProgressStep(int):void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.vungle.warren.downloader.AssetDownloader->progressStep:int
    }
    shutdown():void {
        // registers=5, insnsUnits=62, instructions=31, tries=3
        // const-string: "InterruptedException "
        // field-ref: com.vungle.warren.downloader.AssetDownloader->transitioning:java.util.List
        // field-ref: com.vungle.warren.downloader.AssetDownloader->mediators:java.util.Map
        // field-ref: com.vungle.warren.downloader.AssetDownloader->uiExecutor:java.util.concurrent.ExecutorService
        // field-ref: com.vungle.warren.downloader.AssetDownloader->downloadExecutor:java.util.concurrent.ThreadPoolExecutor
        // field-ref: com.vungle.warren.downloader.AssetDownloader->downloadExecutor:java.util.concurrent.ThreadPoolExecutor
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.vungle.warren.downloader.AssetDownloader->uiExecutor:java.util.concurrent.ExecutorService
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.vungle.warren.downloader.AssetDownloader->TAG:java.lang.String
        // invoke: com.vungle.warren.downloader.AssetDownloader.cancel(com.vungle.warren.downloader.DownloadRequest):void
        // invoke: java.util.List.clear():void
        // invoke: java.util.Map.clear():void
        // invoke: java.util.concurrent.ExecutorService.shutdownNow():java.util.List
        // invoke: java.util.concurrent.ThreadPoolExecutor.shutdownNow():java.util.List
        // invoke: java.util.concurrent.ThreadPoolExecutor.awaitTermination(long, java.util.concurrent.TimeUnit):boolean
        // invoke: java.util.concurrent.ExecutorService.awaitTermination(long, java.util.concurrent.TimeUnit):boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
    }
    public updatePriority(com.vungle.warren.downloader.DownloadRequest):void {
        // registers=6, insnsUnits=52, instructions=24, tries=0
        // const-string: "prio: updated to "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.downloader.AssetDownloader->downloadExecutor:java.util.concurrent.ThreadPoolExecutor
        // field-ref: com.vungle.warren.downloader.AssetDownloader->TAG:java.lang.String
        // field-ref: com.vungle.warren.downloader.AssetDownloader->downloadExecutor:java.util.concurrent.ThreadPoolExecutor
        // invoke: com.vungle.warren.downloader.AssetDownloader.findMediatorForCancellation(com.vungle.warren.downloader.DownloadRequest):com.vungle.warren.downloader.DownloadRequestMediator
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.getRunnable():java.lang.Runnable
        // invoke: java.util.concurrent.ThreadPoolExecutor.remove(java.lang.Runnable):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.downloader.DownloadRequestMediator.getPriority():com.vungle.warren.downloader.AssetPriority
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.util.concurrent.ThreadPoolExecutor.execute(java.lang.Runnable):void
    }
}
