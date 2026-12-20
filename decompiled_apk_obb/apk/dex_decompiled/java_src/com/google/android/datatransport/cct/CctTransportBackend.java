package com.google.android.datatransport.cct;
// SourceFile: CctTransportBackend.java from classes.dex
final class CctTransportBackend implements com.google.android.datatransport.runtime.backends.TransportBackend {
    private static final java.lang.String ACCEPT_ENCODING_HEADER_KEY;
    static final java.lang.String API_KEY_HEADER_KEY;
    private static final int CONNECTION_TIME_OUT;
    private static final java.lang.String CONTENT_ENCODING_HEADER_KEY;
    private static final java.lang.String CONTENT_TYPE_HEADER_KEY;
    private static final java.lang.String GZIP_CONTENT_ENCODING;
    private static final int INVALID_VERSION_CODE;
    private static final java.lang.String JSON_CONTENT_TYPE;
    private static final java.lang.String KEY_APPLICATION_BUILD;
    private static final java.lang.String KEY_COUNTRY;
    private static final java.lang.String KEY_DEVICE;
    private static final java.lang.String KEY_FINGERPRINT;
    private static final java.lang.String KEY_HARDWARE;
    private static final java.lang.String KEY_LOCALE;
    private static final java.lang.String KEY_MANUFACTURER;
    private static final java.lang.String KEY_MCC_MNC;
    static final java.lang.String KEY_MOBILE_SUBTYPE;
    private static final java.lang.String KEY_MODEL;
    static final java.lang.String KEY_NETWORK_TYPE;
    private static final java.lang.String KEY_OS_BUILD;
    private static final java.lang.String KEY_PRODUCT;
    private static final java.lang.String KEY_SDK_VERSION;
    private static final java.lang.String KEY_TIMEZONE_OFFSET;
    private static final java.lang.String LOG_TAG;
    private static final int READ_TIME_OUT;
    private final android.content.Context applicationContext;
    private final android.net.ConnectivityManager connectivityManager;
    private final com.google.firebase.encoders.DataEncoder dataEncoder;
    final java.net.URL endPoint;
    private final int readTimeout;
    private final com.google.android.datatransport.runtime.time.Clock uptimeClock;
    private final com.google.android.datatransport.runtime.time.Clock wallTimeClock;

    <init>(android.content.Context, com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.time.Clock):void {
        // registers=5, insnsUnits=7, instructions=3, tries=0
        // invoke: com.google.android.datatransport.cct.CctTransportBackend.<init>(android.content.Context, com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.time.Clock, int):void
    }
    <init>(android.content.Context, com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.time.Clock, int):void {
        // registers=6, insnsUnits=36, instructions=18, tries=0
        // const-string: "connectivity"
        // type-ref: android.net.ConnectivityManager
        // field-ref: com.google.android.datatransport.cct.CctTransportBackend->dataEncoder:com.google.firebase.encoders.DataEncoder
        // field-ref: com.google.android.datatransport.cct.CctTransportBackend->applicationContext:android.content.Context
        // field-ref: com.google.android.datatransport.cct.CctTransportBackend->connectivityManager:android.net.ConnectivityManager
        // field-ref: com.google.android.datatransport.cct.CCTDestination->DEFAULT_END_POINT:java.lang.String
        // field-ref: com.google.android.datatransport.cct.CctTransportBackend->endPoint:java.net.URL
        // field-ref: com.google.android.datatransport.cct.CctTransportBackend->uptimeClock:com.google.android.datatransport.runtime.time.Clock
        // field-ref: com.google.android.datatransport.cct.CctTransportBackend->wallTimeClock:com.google.android.datatransport.runtime.time.Clock
        // field-ref: com.google.android.datatransport.cct.CctTransportBackend->readTimeout:int
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.datatransport.cct.internal.BatchedLogRequest.createDataEncoder():com.google.firebase.encoders.DataEncoder
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: com.google.android.datatransport.cct.CctTransportBackend.parseUrlOrThrow(java.lang.String):java.net.URL
    }
    private doSend(com.google.android.datatransport.cct.CctTransportBackend$HttpRequest):com.google.android.datatransport.cct.CctTransportBackend$HttpResponse {
        // registers=14, insnsUnits=360, instructions=171, tries=15
        // const-string: "CctTransportBackend"
        // const-string: "Making request to: %s"
        // const-string: "POST"
        // const-string: "3.1.1"
        // const-string: "datatransport/%s android/"
        // const-string: "User-Agent"
        // const-string: "Content-Encoding"
        // const-string: "gzip"
        // const-string: "Content-Type"
        // const-string: "application/json"
        // const-string: "Accept-Encoding"
        // const-string: "X-Goog-Api-Key"
        // const-string: "Status Code: "
        // const-string: "Content-Type: "
        // const-string: "Content-Encoding: "
        // const-string: "Location"
        // const-string: "Couldn't encode request, returning with 400"
        // const-string: "Couldn't open connection, returning with 500"
        // type-ref: java.net.HttpURLConnection
        // type-ref: java.lang.Object[]
        // type-ref: java.util.zip.GZIPOutputStream
        // type-ref: java.io.BufferedWriter
        // type-ref: java.io.OutputStreamWriter
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.datatransport.cct.CctTransportBackend$HttpResponse
        // type-ref: java.io.BufferedReader
        // type-ref: java.io.InputStreamReader
        // type-ref: com.google.android.datatransport.cct.CctTransportBackend$HttpResponse
        // type-ref: com.google.android.datatransport.cct.CctTransportBackend$HttpResponse
        // type-ref: java.net.URL
        // type-ref: com.google.android.datatransport.cct.CctTransportBackend$HttpResponse
        // type-ref: com.google.android.datatransport.cct.CctTransportBackend$HttpResponse
        // field-ref: com.google.android.datatransport.cct.CctTransportBackend$HttpRequest->url:java.net.URL
        // field-ref: com.google.android.datatransport.cct.CctTransportBackend$HttpRequest->url:java.net.URL
        // field-ref: com.google.android.datatransport.cct.CctTransportBackend->readTimeout:int
        // field-ref: com.google.android.datatransport.cct.CctTransportBackend$HttpRequest->apiKey:java.lang.String
        // field-ref: com.google.android.datatransport.cct.CctTransportBackend$HttpRequest->apiKey:java.lang.String
        // field-ref: com.google.android.datatransport.cct.CctTransportBackend->dataEncoder:com.google.firebase.encoders.DataEncoder
        // field-ref: com.google.android.datatransport.cct.CctTransportBackend$HttpRequest->requestBody:com.google.android.datatransport.cct.internal.BatchedLogRequest
        // invoke: com.google.android.datatransport.runtime.logging.Logging.d(java.lang.String, java.lang.String, java.lang.Object):void
        // invoke: java.net.URL.openConnection():java.net.URLConnection
        // invoke: java.net.HttpURLConnection.setConnectTimeout(int):void
        // invoke: java.net.HttpURLConnection.setReadTimeout(int):void
        // invoke: java.net.HttpURLConnection.setDoOutput(boolean):void
        // invoke: java.net.HttpURLConnection.setInstanceFollowRedirects(boolean):void
        // invoke: java.net.HttpURLConnection.setRequestMethod(java.lang.String):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
        // invoke: java.net.HttpURLConnection.getOutputStream():java.io.OutputStream
        // invoke: java.util.zip.GZIPOutputStream.<init>(java.io.OutputStream):void
        // invoke: java.io.OutputStreamWriter.<init>(java.io.OutputStream):void
        // invoke: java.io.BufferedWriter.<init>(java.io.Writer):void
        // invoke: com.google.firebase.encoders.DataEncoder.encode(java.lang.Object, java.io.Writer):void
        // invoke: java.io.OutputStream.close():void
        // invoke: java.io.OutputStream.close():void
        // invoke: java.net.HttpURLConnection.getResponseCode():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.datatransport.runtime.logging.Logging.i(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.net.HttpURLConnection.getHeaderField(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.datatransport.runtime.logging.Logging.i(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.net.HttpURLConnection.getHeaderField(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.datatransport.runtime.logging.Logging.i(java.lang.String, java.lang.String):void
        // invoke: com.google.android.datatransport.cct.CctTransportBackend$HttpResponse.<init>(int, java.net.URL, long):void
        // invoke: java.net.HttpURLConnection.getInputStream():java.io.InputStream
        // invoke: java.net.HttpURLConnection.getHeaderField(java.lang.String):java.lang.String
        // invoke: com.google.android.datatransport.cct.CctTransportBackend.maybeUnGzip(java.io.InputStream, java.lang.String):java.io.InputStream
        // invoke: java.io.InputStreamReader.<init>(java.io.InputStream):void
        // invoke: java.io.BufferedReader.<init>(java.io.Reader):void
        // invoke: com.google.android.datatransport.cct.internal.LogResponse.fromJson(java.io.Reader):com.google.android.datatransport.cct.internal.LogResponse
        // invoke: com.google.android.datatransport.cct.internal.LogResponse.getNextRequestWaitMillis():long
        // invoke: com.google.android.datatransport.cct.CctTransportBackend$HttpResponse.<init>(int, java.net.URL, long):void
        // invoke: java.io.InputStream.close():void
        // invoke: java.io.InputStream.close():void
        // invoke: java.io.InputStream.close():void
        // invoke: java.lang.Throwable.addSuppressed(java.lang.Throwable):void
        // invoke: java.io.InputStream.close():void
        // invoke: java.lang.Throwable.addSuppressed(java.lang.Throwable):void
        // invoke: java.net.HttpURLConnection.getHeaderField(java.lang.String):java.lang.String
        // invoke: java.net.URL.<init>(java.lang.String):void
        // invoke: com.google.android.datatransport.cct.CctTransportBackend$HttpResponse.<init>(int, java.net.URL, long):void
        // invoke: java.io.OutputStream.close():void
        // invoke: java.lang.Throwable.addSuppressed(java.lang.Throwable):void
        // invoke: java.io.OutputStream.close():void
        // invoke: java.lang.Throwable.addSuppressed(java.lang.Throwable):void
        // invoke: com.google.android.datatransport.runtime.logging.Logging.e(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.datatransport.cct.CctTransportBackend$HttpResponse.<init>(int, java.net.URL, long):void
        // invoke: com.google.android.datatransport.runtime.logging.Logging.e(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.datatransport.cct.CctTransportBackend$HttpResponse.<init>(int, java.net.URL, long):void
    }
    private static getNetSubtypeValue(android.net.NetworkInfo):int {
        // registers=2, insnsUnits=32, instructions=19, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$MobileSubtype->UNKNOWN_MOBILE_SUBTYPE:com.google.android.datatransport.cct.internal.NetworkConnectionInfo$MobileSubtype
        // field-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$MobileSubtype->COMBINED:com.google.android.datatransport.cct.internal.NetworkConnectionInfo$MobileSubtype
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$MobileSubtype.getValue():int
        // invoke: android.net.NetworkInfo.getSubtype():int
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$MobileSubtype.getValue():int
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$MobileSubtype.forNumber(int):com.google.android.datatransport.cct.internal.NetworkConnectionInfo$MobileSubtype
    }
    private static getNetTypeValue(android.net.NetworkInfo):int {
        // registers=1, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType->NONE:com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType.getValue():int
        // invoke: android.net.NetworkInfo.getType():int
    }
    private static getPackageVersionCode(android.content.Context):int {
        // registers=3, insnsUnits=26, instructions=15, tries=1
        // const-string: "CctTransportBackend"
        // const-string: "Unable to find version code for package"
        // field-ref: android.content.pm.PackageInfo->versionCode:int
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: com.google.android.datatransport.runtime.logging.Logging.e(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    private getRequestBody(com.google.android.datatransport.runtime.backends.BackendRequest):com.google.android.datatransport.cct.internal.BatchedLogRequest {
        // registers=11, insnsUnits=502, instructions=246, tries=1
        // const-string: "sdk-version"
        // const-string: "model"
        // const-string: "hardware"
        // const-string: "device"
        // const-string: "product"
        // const-string: "os-uild"
        // const-string: "manufacturer"
        // const-string: "fingerprint"
        // const-string: "country"
        // const-string: "locale"
        // const-string: "mcc_mnc"
        // const-string: "application_build"
        // const-string: "proto"
        // const-string: "json"
        // const-string: "UTF-8"
        // const-string: "tz-offset"
        // const-string: "net-type"
        // const-string: "mobile-subtype"
        // const-string: "CctTransportBackend"
        // const-string: "Received event of unsupported encoding %s. Skipping..."
        // type-ref: java.util.HashMap
        // type-ref: com.google.android.datatransport.runtime.EventInternal
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.List
        // type-ref: com.google.android.datatransport.runtime.EventInternal
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // type-ref: com.google.android.datatransport.runtime.EventInternal
        // type-ref: java.lang.String
        // field-ref: com.google.android.datatransport.cct.internal.QosTier->DEFAULT:com.google.android.datatransport.cct.internal.QosTier
        // field-ref: com.google.android.datatransport.cct.CctTransportBackend->wallTimeClock:com.google.android.datatransport.runtime.time.Clock
        // field-ref: com.google.android.datatransport.cct.CctTransportBackend->uptimeClock:com.google.android.datatransport.runtime.time.Clock
        // field-ref: com.google.android.datatransport.cct.internal.ClientInfo$ClientType->ANDROID_FIREBASE:com.google.android.datatransport.cct.internal.ClientInfo$ClientType
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.google.android.datatransport.runtime.backends.BackendRequest.getEvents():java.lang.Iterable
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.datatransport.runtime.EventInternal.getTransportName():java.lang.String
        // invoke: java.util.HashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.HashMap.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.datatransport.cct.internal.LogRequest.builder():com.google.android.datatransport.cct.internal.LogRequest$Builder
        // invoke: com.google.android.datatransport.cct.internal.LogRequest$Builder.setQosTier(com.google.android.datatransport.cct.internal.QosTier):com.google.android.datatransport.cct.internal.LogRequest$Builder
        // invoke: com.google.android.datatransport.runtime.time.Clock.getTime():long
        // invoke: com.google.android.datatransport.cct.internal.LogRequest$Builder.setRequestTimeMs(long):com.google.android.datatransport.cct.internal.LogRequest$Builder
        // invoke: com.google.android.datatransport.runtime.time.Clock.getTime():long
        // invoke: com.google.android.datatransport.cct.internal.LogRequest$Builder.setRequestUptimeMs(long):com.google.android.datatransport.cct.internal.LogRequest$Builder
        // invoke: com.google.android.datatransport.cct.internal.ClientInfo.builder():com.google.android.datatransport.cct.internal.ClientInfo$Builder
        // invoke: com.google.android.datatransport.cct.internal.ClientInfo$Builder.setClientType(com.google.android.datatransport.cct.internal.ClientInfo$ClientType):com.google.android.datatransport.cct.internal.ClientInfo$Builder
        // invoke: com.google.android.datatransport.cct.internal.AndroidClientInfo.builder():com.google.android.datatransport.cct.internal.AndroidClientInfo$Builder
        // invoke: com.google.android.datatransport.runtime.EventInternal.getInteger(java.lang.String):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.datatransport.cct.internal.AndroidClientInfo$Builder.setSdkVersion(java.lang.Integer):com.google.android.datatransport.cct.internal.AndroidClientInfo$Builder
        // invoke: com.google.android.datatransport.runtime.EventInternal.get(java.lang.String):java.lang.String
        // invoke: com.google.android.datatransport.cct.internal.AndroidClientInfo$Builder.setModel(java.lang.String):com.google.android.datatransport.cct.internal.AndroidClientInfo$Builder
        // invoke: com.google.android.datatransport.runtime.EventInternal.get(java.lang.String):java.lang.String
        // invoke: com.google.android.datatransport.cct.internal.AndroidClientInfo$Builder.setHardware(java.lang.String):com.google.android.datatransport.cct.internal.AndroidClientInfo$Builder
        // invoke: com.google.android.datatransport.runtime.EventInternal.get(java.lang.String):java.lang.String
        // invoke: com.google.android.datatransport.cct.internal.AndroidClientInfo$Builder.setDevice(java.lang.String):com.google.android.datatransport.cct.internal.AndroidClientInfo$Builder
        // invoke: com.google.android.datatransport.runtime.EventInternal.get(java.lang.String):java.lang.String
        // invoke: com.google.android.datatransport.cct.internal.AndroidClientInfo$Builder.setProduct(java.lang.String):com.google.android.datatransport.cct.internal.AndroidClientInfo$Builder
        // invoke: com.google.android.datatransport.runtime.EventInternal.get(java.lang.String):java.lang.String
        // invoke: com.google.android.datatransport.cct.internal.AndroidClientInfo$Builder.setOsBuild(java.lang.String):com.google.android.datatransport.cct.internal.AndroidClientInfo$Builder
        // invoke: com.google.android.datatransport.runtime.EventInternal.get(java.lang.String):java.lang.String
        // invoke: com.google.android.datatransport.cct.internal.AndroidClientInfo$Builder.setManufacturer(java.lang.String):com.google.android.datatransport.cct.internal.AndroidClientInfo$Builder
        // invoke: com.google.android.datatransport.runtime.EventInternal.get(java.lang.String):java.lang.String
        // invoke: com.google.android.datatransport.cct.internal.AndroidClientInfo$Builder.setFingerprint(java.lang.String):com.google.android.datatransport.cct.internal.AndroidClientInfo$Builder
        // invoke: com.google.android.datatransport.runtime.EventInternal.get(java.lang.String):java.lang.String
        // invoke: com.google.android.datatransport.cct.internal.AndroidClientInfo$Builder.setCountry(java.lang.String):com.google.android.datatransport.cct.internal.AndroidClientInfo$Builder
        // invoke: com.google.android.datatransport.runtime.EventInternal.get(java.lang.String):java.lang.String
        // invoke: com.google.android.datatransport.cct.internal.AndroidClientInfo$Builder.setLocale(java.lang.String):com.google.android.datatransport.cct.internal.AndroidClientInfo$Builder
        // invoke: com.google.android.datatransport.runtime.EventInternal.get(java.lang.String):java.lang.String
        // invoke: com.google.android.datatransport.cct.internal.AndroidClientInfo$Builder.setMccMnc(java.lang.String):com.google.android.datatransport.cct.internal.AndroidClientInfo$Builder
        // invoke: com.google.android.datatransport.runtime.EventInternal.get(java.lang.String):java.lang.String
        // invoke: com.google.android.datatransport.cct.internal.AndroidClientInfo$Builder.setApplicationBuild(java.lang.String):com.google.android.datatransport.cct.internal.AndroidClientInfo$Builder
        // invoke: com.google.android.datatransport.cct.internal.AndroidClientInfo$Builder.build():com.google.android.datatransport.cct.internal.AndroidClientInfo
        // invoke: com.google.android.datatransport.cct.internal.ClientInfo$Builder.setAndroidClientInfo(com.google.android.datatransport.cct.internal.AndroidClientInfo):com.google.android.datatransport.cct.internal.ClientInfo$Builder
        // invoke: com.google.android.datatransport.cct.internal.ClientInfo$Builder.build():com.google.android.datatransport.cct.internal.ClientInfo
        // invoke: com.google.android.datatransport.cct.internal.LogRequest$Builder.setClientInfo(com.google.android.datatransport.cct.internal.ClientInfo):com.google.android.datatransport.cct.internal.LogRequest$Builder
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: com.google.android.datatransport.cct.internal.LogRequest$Builder.setSource(int):com.google.android.datatransport.cct.internal.LogRequest$Builder
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.google.android.datatransport.cct.internal.LogRequest$Builder.setSource(java.lang.String):com.google.android.datatransport.cct.internal.LogRequest$Builder
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.datatransport.runtime.EventInternal.getEncodedPayload():com.google.android.datatransport.runtime.EncodedPayload
        // invoke: com.google.android.datatransport.runtime.EncodedPayload.getEncoding():com.google.android.datatransport.Encoding
        // invoke: com.google.android.datatransport.Encoding.of(java.lang.String):com.google.android.datatransport.Encoding
        // invoke: com.google.android.datatransport.Encoding.equals(java.lang.Object):boolean
        // invoke: com.google.android.datatransport.runtime.EncodedPayload.getBytes():byte[]
        // invoke: com.google.android.datatransport.cct.internal.LogEvent.protoBuilder(byte[]):com.google.android.datatransport.cct.internal.LogEvent$Builder
        // invoke: com.google.android.datatransport.Encoding.of(java.lang.String):com.google.android.datatransport.Encoding
        // invoke: com.google.android.datatransport.Encoding.equals(java.lang.Object):boolean
        // invoke: com.google.android.datatransport.runtime.EncodedPayload.getBytes():byte[]
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: java.lang.String.<init>(byte[], java.nio.charset.Charset):void
        // invoke: com.google.android.datatransport.cct.internal.LogEvent.jsonBuilder(java.lang.String):com.google.android.datatransport.cct.internal.LogEvent$Builder
        // invoke: com.google.android.datatransport.runtime.EventInternal.getEventMillis():long
        // invoke: com.google.android.datatransport.cct.internal.LogEvent$Builder.setEventTimeMs(long):com.google.android.datatransport.cct.internal.LogEvent$Builder
        // invoke: com.google.android.datatransport.runtime.EventInternal.getUptimeMillis():long
        // invoke: com.google.android.datatransport.cct.internal.LogEvent$Builder.setEventUptimeMs(long):com.google.android.datatransport.cct.internal.LogEvent$Builder
        // invoke: com.google.android.datatransport.runtime.EventInternal.getLong(java.lang.String):long
        // invoke: com.google.android.datatransport.cct.internal.LogEvent$Builder.setTimezoneOffsetSeconds(long):com.google.android.datatransport.cct.internal.LogEvent$Builder
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo.builder():com.google.android.datatransport.cct.internal.NetworkConnectionInfo$Builder
        // invoke: com.google.android.datatransport.runtime.EventInternal.getInteger(java.lang.String):int
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType.forNumber(int):com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$Builder.setNetworkType(com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType):com.google.android.datatransport.cct.internal.NetworkConnectionInfo$Builder
        // invoke: com.google.android.datatransport.runtime.EventInternal.getInteger(java.lang.String):int
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$MobileSubtype.forNumber(int):com.google.android.datatransport.cct.internal.NetworkConnectionInfo$MobileSubtype
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$Builder.setMobileSubtype(com.google.android.datatransport.cct.internal.NetworkConnectionInfo$MobileSubtype):com.google.android.datatransport.cct.internal.NetworkConnectionInfo$Builder
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$Builder.build():com.google.android.datatransport.cct.internal.NetworkConnectionInfo
        // invoke: com.google.android.datatransport.cct.internal.LogEvent$Builder.setNetworkConnectionInfo(com.google.android.datatransport.cct.internal.NetworkConnectionInfo):com.google.android.datatransport.cct.internal.LogEvent$Builder
        // invoke: com.google.android.datatransport.runtime.EventInternal.getCode():java.lang.Integer
        // invoke: com.google.android.datatransport.runtime.EventInternal.getCode():java.lang.Integer
        // invoke: com.google.android.datatransport.cct.internal.LogEvent$Builder.setEventCode(java.lang.Integer):com.google.android.datatransport.cct.internal.LogEvent$Builder
        // invoke: com.google.android.datatransport.cct.internal.LogEvent$Builder.build():com.google.android.datatransport.cct.internal.LogEvent
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.android.datatransport.runtime.logging.Logging.w(java.lang.String, java.lang.String, java.lang.Object):void
        // invoke: com.google.android.datatransport.cct.internal.LogRequest$Builder.setLogEvents(java.util.List):com.google.android.datatransport.cct.internal.LogRequest$Builder
        // invoke: com.google.android.datatransport.cct.internal.LogRequest$Builder.build():com.google.android.datatransport.cct.internal.LogRequest
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.android.datatransport.cct.internal.BatchedLogRequest.create(java.util.List):com.google.android.datatransport.cct.internal.BatchedLogRequest
    }
    private static getTelephonyManager(android.content.Context):android.telephony.TelephonyManager {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // const-string: "phone"
        // type-ref: android.telephony.TelephonyManager
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
    }
    static getTzOffset():long {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // invoke: java.util.Calendar.getInstance():java.util.Calendar
        // invoke: java.util.TimeZone.getDefault():java.util.TimeZone
        // invoke: java.util.Calendar.getInstance():java.util.Calendar
        // invoke: java.util.Calendar.getTimeInMillis():long
        // invoke: java.util.TimeZone.getOffset(long):int
    }
    public static lambda$bLAzIpNF4NtapXlUpPVGhzxyNT8(com.google.android.datatransport.cct.CctTransportBackend, com.google.android.datatransport.cct.CctTransportBackend$HttpRequest):com.google.android.datatransport.cct.CctTransportBackend$HttpResponse {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.datatransport.cct.CctTransportBackend.doSend(com.google.android.datatransport.cct.CctTransportBackend$HttpRequest):com.google.android.datatransport.cct.CctTransportBackend$HttpResponse
    }
    static lambda$send$0(com.google.android.datatransport.cct.CctTransportBackend$HttpRequest, com.google.android.datatransport.cct.CctTransportBackend$HttpResponse):com.google.android.datatransport.cct.CctTransportBackend$HttpRequest {
        // registers=5, insnsUnits=22, instructions=12, tries=0
        // const-string: "CctTransportBackend"
        // const-string: "Following redirect to: %s"
        // field-ref: com.google.android.datatransport.cct.CctTransportBackend$HttpResponse->redirectUrl:java.net.URL
        // field-ref: com.google.android.datatransport.cct.CctTransportBackend$HttpResponse->redirectUrl:java.net.URL
        // field-ref: com.google.android.datatransport.cct.CctTransportBackend$HttpResponse->redirectUrl:java.net.URL
        // invoke: com.google.android.datatransport.runtime.logging.Logging.d(java.lang.String, java.lang.String, java.lang.Object):void
        // invoke: com.google.android.datatransport.cct.CctTransportBackend$HttpRequest.withUrl(java.net.URL):com.google.android.datatransport.cct.CctTransportBackend$HttpRequest
    }
    private static maybeUnGzip(java.io.InputStream, java.lang.String):java.io.InputStream {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // const-string: "gzip"
        // type-ref: java.util.zip.GZIPInputStream
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.zip.GZIPInputStream.<init>(java.io.InputStream):void
    }
    private static parseUrlOrThrow(java.lang.String):java.net.URL {
        // registers=5, insnsUnits=30, instructions=14, tries=1
        // const-string: "Invalid url: "
        // type-ref: java.net.URL
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: java.net.URL.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String, java.lang.Throwable):void
    }
    public decorate(com.google.android.datatransport.runtime.EventInternal):com.google.android.datatransport.runtime.EventInternal {
        // registers=6, insnsUnits=169, instructions=85, tries=0
        // const-string: "sdk-version"
        // const-string: "model"
        // const-string: "hardware"
        // const-string: "device"
        // const-string: "product"
        // const-string: "os-uild"
        // const-string: "manufacturer"
        // const-string: "fingerprint"
        // const-string: "tz-offset"
        // const-string: "net-type"
        // const-string: "mobile-subtype"
        // const-string: "country"
        // const-string: "locale"
        // const-string: "mcc_mnc"
        // const-string: "application_build"
        // field-ref: com.google.android.datatransport.cct.CctTransportBackend->connectivityManager:android.net.ConnectivityManager
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build->MODEL:java.lang.String
        // field-ref: android.os.Build->HARDWARE:java.lang.String
        // field-ref: android.os.Build->DEVICE:java.lang.String
        // field-ref: android.os.Build->PRODUCT:java.lang.String
        // field-ref: android.os.Build->ID:java.lang.String
        // field-ref: android.os.Build->MANUFACTURER:java.lang.String
        // field-ref: android.os.Build->FINGERPRINT:java.lang.String
        // field-ref: com.google.android.datatransport.cct.CctTransportBackend->applicationContext:android.content.Context
        // field-ref: com.google.android.datatransport.cct.CctTransportBackend->applicationContext:android.content.Context
        // invoke: android.net.ConnectivityManager.getActiveNetworkInfo():android.net.NetworkInfo
        // invoke: com.google.android.datatransport.runtime.EventInternal.toBuilder():com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.addMetadata(java.lang.String, int):com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.addMetadata(java.lang.String, java.lang.String):com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.addMetadata(java.lang.String, java.lang.String):com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.addMetadata(java.lang.String, java.lang.String):com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.addMetadata(java.lang.String, java.lang.String):com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.addMetadata(java.lang.String, java.lang.String):com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.addMetadata(java.lang.String, java.lang.String):com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.addMetadata(java.lang.String, java.lang.String):com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: com.google.android.datatransport.cct.CctTransportBackend.getTzOffset():long
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.addMetadata(java.lang.String, long):com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: com.google.android.datatransport.cct.CctTransportBackend.getNetTypeValue(android.net.NetworkInfo):int
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.addMetadata(java.lang.String, int):com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: com.google.android.datatransport.cct.CctTransportBackend.getNetSubtypeValue(android.net.NetworkInfo):int
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.addMetadata(java.lang.String, int):com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.util.Locale.getCountry():java.lang.String
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.addMetadata(java.lang.String, java.lang.String):com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.util.Locale.getLanguage():java.lang.String
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.addMetadata(java.lang.String, java.lang.String):com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: com.google.android.datatransport.cct.CctTransportBackend.getTelephonyManager(android.content.Context):android.telephony.TelephonyManager
        // invoke: android.telephony.TelephonyManager.getSimOperator():java.lang.String
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.addMetadata(java.lang.String, java.lang.String):com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: com.google.android.datatransport.cct.CctTransportBackend.getPackageVersionCode(android.content.Context):int
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.addMetadata(java.lang.String, java.lang.String):com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.build():com.google.android.datatransport.runtime.EventInternal
    }
    public send(com.google.android.datatransport.runtime.backends.BackendRequest):com.google.android.datatransport.runtime.backends.BackendResponse {
        // registers=6, insnsUnits=132, instructions=71, tries=2
        // const-string: "CctTransportBackend"
        // const-string: "Could not make request to the backend"
        // type-ref: com.google.android.datatransport.cct.CctTransportBackend$HttpRequest
        // type-ref: com.google.android.datatransport.cct.-$$Lambda$CctTransportBackend$bLAzIpNF4NtapXlUpPVGhzxyNT8
        // type-ref: com.google.android.datatransport.cct.CctTransportBackend$HttpResponse
        // field-ref: com.google.android.datatransport.cct.CctTransportBackend->endPoint:java.net.URL
        // field-ref: com.google.android.datatransport.cct.-$$Lambda$CctTransportBackend$S-r8nBLtE2gbjrB4Xb4-7yhMlbw->INSTANCE:com.google.android.datatransport.cct.-$$Lambda$CctTransportBackend$S-r8nBLtE2gbjrB4Xb4-7yhMlbw
        // field-ref: com.google.android.datatransport.cct.CctTransportBackend$HttpResponse->code:int
        // field-ref: com.google.android.datatransport.cct.CctTransportBackend$HttpResponse->nextRequestMillis:long
        // field-ref: com.google.android.datatransport.cct.CctTransportBackend$HttpResponse->code:int
        // field-ref: com.google.android.datatransport.cct.CctTransportBackend$HttpResponse->code:int
        // field-ref: com.google.android.datatransport.cct.CctTransportBackend$HttpResponse->code:int
        // invoke: com.google.android.datatransport.cct.CctTransportBackend.getRequestBody(com.google.android.datatransport.runtime.backends.BackendRequest):com.google.android.datatransport.cct.internal.BatchedLogRequest
        // invoke: com.google.android.datatransport.runtime.backends.BackendRequest.getExtras():byte[]
        // invoke: com.google.android.datatransport.runtime.backends.BackendRequest.getExtras():byte[]
        // invoke: com.google.android.datatransport.cct.CCTDestination.fromByteArray(byte[]):com.google.android.datatransport.cct.CCTDestination
        // invoke: com.google.android.datatransport.cct.CCTDestination.getAPIKey():java.lang.String
        // invoke: com.google.android.datatransport.cct.CCTDestination.getAPIKey():java.lang.String
        // invoke: com.google.android.datatransport.cct.CCTDestination.getEndPoint():java.lang.String
        // invoke: com.google.android.datatransport.cct.CCTDestination.getEndPoint():java.lang.String
        // invoke: com.google.android.datatransport.cct.CctTransportBackend.parseUrlOrThrow(java.lang.String):java.net.URL
        // invoke: com.google.android.datatransport.runtime.backends.BackendResponse.fatalError():com.google.android.datatransport.runtime.backends.BackendResponse
        // invoke: com.google.android.datatransport.cct.CctTransportBackend$HttpRequest.<init>(java.net.URL, com.google.android.datatransport.cct.internal.BatchedLogRequest, java.lang.String):void
        // invoke: com.google.android.datatransport.cct.-$$Lambda$CctTransportBackend$bLAzIpNF4NtapXlUpPVGhzxyNT8.<init>(com.google.android.datatransport.cct.CctTransportBackend):void
        // invoke: com.google.android.datatransport.runtime.retries.Retries.retry(int, java.lang.Object, com.google.android.datatransport.runtime.retries.Function, com.google.android.datatransport.runtime.retries.RetryStrategy):java.lang.Object
        // invoke: com.google.android.datatransport.runtime.backends.BackendResponse.ok(long):com.google.android.datatransport.runtime.backends.BackendResponse
        // invoke: com.google.android.datatransport.runtime.backends.BackendResponse.invalidPayload():com.google.android.datatransport.runtime.backends.BackendResponse
        // invoke: com.google.android.datatransport.runtime.backends.BackendResponse.fatalError():com.google.android.datatransport.runtime.backends.BackendResponse
        // invoke: com.google.android.datatransport.runtime.backends.BackendResponse.transientError():com.google.android.datatransport.runtime.backends.BackendResponse
        // invoke: com.google.android.datatransport.runtime.logging.Logging.e(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.datatransport.runtime.backends.BackendResponse.transientError():com.google.android.datatransport.runtime.backends.BackendResponse
    }
}
