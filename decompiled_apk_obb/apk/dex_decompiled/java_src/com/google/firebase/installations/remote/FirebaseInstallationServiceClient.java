package com.google.firebase.installations.remote;
// SourceFile: FirebaseInstallationServiceClient.java from classes2.dex
public class FirebaseInstallationServiceClient {
    private static final java.lang.String ACCEPT_HEADER_KEY;
    private static final java.lang.String API_KEY_HEADER;
    private static final java.lang.String CACHE_CONTROL_DIRECTIVE;
    private static final java.lang.String CACHE_CONTROL_HEADER_KEY;
    private static final java.lang.String CONTENT_ENCODING_HEADER_KEY;
    private static final java.lang.String CONTENT_TYPE_HEADER_KEY;
    private static final java.lang.String CREATE_REQUEST_RESOURCE_NAME_FORMAT;
    private static final java.lang.String DELETE_REQUEST_RESOURCE_NAME_FORMAT;
    private static final java.util.regex.Pattern EXPIRATION_TIMESTAMP_PATTERN;
    private static final java.lang.String FIREBASE_INSTALLATIONS_API_DOMAIN;
    private static final java.lang.String FIREBASE_INSTALLATIONS_API_VERSION;
    private static final java.lang.String FIREBASE_INSTALLATIONS_ID_HEARTBEAT_TAG;
    private static final java.lang.String FIREBASE_INSTALLATION_AUTH_VERSION;
    private static final java.lang.String FIS_TAG;
    private static final java.lang.String GENERATE_AUTH_TOKEN_REQUEST_RESOURCE_NAME_FORMAT;
    private static final java.lang.String GZIP_CONTENT_ENCODING;
    private static final java.lang.String HEART_BEAT_HEADER;
    private static final java.lang.String JSON_CONTENT_TYPE;
    private static final int MAX_RETRIES;
    private static final int NETWORK_TIMEOUT_MILLIS;
    static final java.lang.String PARSING_EXPIRATION_TIME_ERROR_MESSAGE;
    private static final java.lang.String SDK_VERSION_PREFIX;
    private static final int TRAFFIC_STATS_CREATE_INSTALLATION_TAG;
    private static final int TRAFFIC_STATS_DELETE_INSTALLATION_TAG;
    private static final int TRAFFIC_STATS_FIREBASE_INSTALLATIONS_TAG;
    private static final int TRAFFIC_STATS_GENERATE_AUTH_TOKEN_TAG;
    private static final java.lang.String USER_AGENT_HEADER;
    private static final java.nio.charset.Charset UTF_8;
    private static final java.lang.String X_ANDROID_CERT_HEADER_KEY;
    private static final java.lang.String X_ANDROID_IID_MIGRATION_KEY;
    private static final java.lang.String X_ANDROID_PACKAGE_HEADER_KEY;
    private final android.content.Context context;
    private final com.google.firebase.inject.Provider heartbeatInfo;
    private final com.google.firebase.installations.remote.RequestLimiter requestLimiter;
    private boolean shouldServerErrorRetry;
    private final com.google.firebase.inject.Provider userAgentPublisher;

    static <clinit>():void {
        // registers=1, insnsUnits=17, instructions=9, tries=0
        // const-string: "[0-9]+s"
        // const-string: "UTF-8"
        // field-ref: com.google.firebase.installations.remote.FirebaseInstallationServiceClient->EXPIRATION_TIMESTAMP_PATTERN:java.util.regex.Pattern
        // field-ref: com.google.firebase.installations.remote.FirebaseInstallationServiceClient->UTF_8:java.nio.charset.Charset
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
    }
    public <init>(android.content.Context, com.google.firebase.inject.Provider, com.google.firebase.inject.Provider):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.google.firebase.installations.remote.RequestLimiter
        // field-ref: com.google.firebase.installations.remote.FirebaseInstallationServiceClient->context:android.content.Context
        // field-ref: com.google.firebase.installations.remote.FirebaseInstallationServiceClient->userAgentPublisher:com.google.firebase.inject.Provider
        // field-ref: com.google.firebase.installations.remote.FirebaseInstallationServiceClient->heartbeatInfo:com.google.firebase.inject.Provider
        // field-ref: com.google.firebase.installations.remote.FirebaseInstallationServiceClient->requestLimiter:com.google.firebase.installations.remote.RequestLimiter
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.firebase.installations.remote.RequestLimiter.<init>():void
    }
    private static availableFirebaseOptions(java.lang.String, java.lang.String, java.lang.String):java.lang.String {
        // registers=5, insnsUnits=45, instructions=24, tries=0
        // const-string: ""
        // const-string: ", "
        // const-string: "Firebase options used while communicating with Firebase server APIs: %s, %s%s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
    }
    private static buildCreateFirebaseInstallationRequestBody(java.lang.String, java.lang.String):org.json.JSONObject {
        // registers=4, insnsUnits=37, instructions=17, tries=1
        // const-string: "fid"
        // const-string: "appId"
        // const-string: "authVersion"
        // const-string: "FIS_v2"
        // const-string: "sdkVersion"
        // const-string: "a:17.0.0"
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.IllegalStateException
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.IllegalStateException.<init>(java.lang.Throwable):void
    }
    private static buildGenerateAuthTokenRequestBody():org.json.JSONObject {
        // registers=3, insnsUnits=30, instructions=14, tries=1
        // const-string: "sdkVersion"
        // const-string: "a:17.0.0"
        // const-string: "installation"
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.IllegalStateException
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.IllegalStateException.<init>(java.lang.Throwable):void
    }
    private getFingerprintHashForPackage():java.lang.String {
        // registers=6, insnsUnits=76, instructions=37, tries=1
        // const-string: "ContentValues"
        // const-string: "Could not get fingerprint hash for package: "
        // const-string: "No such package: "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.installations.remote.FirebaseInstallationServiceClient->context:android.content.Context
        // field-ref: com.google.firebase.installations.remote.FirebaseInstallationServiceClient->context:android.content.Context
        // field-ref: com.google.firebase.installations.remote.FirebaseInstallationServiceClient->context:android.content.Context
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.google.android.gms.common.util.AndroidUtilsLight.getPackageCertificateHashBytes(android.content.Context, java.lang.String):byte[]
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.common.util.Hex.bytesToStringUppercase(byte[], boolean):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private getFullyQualifiedRequestUri(java.lang.String):java.net.URL {
        // registers=7, insnsUnits=41, instructions=23, tries=1
        // const-string: "https://%s/%s/%s"
        // const-string: "firebaseinstallations.googleapis.com"
        // const-string: "v1"
        // type-ref: java.net.URL
        // type-ref: java.lang.Object[]
        // type-ref: com.google.firebase.installations.FirebaseInstallationsException
        // field-ref: com.google.firebase.installations.FirebaseInstallationsException$Status->UNAVAILABLE:com.google.firebase.installations.FirebaseInstallationsException$Status
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.net.URL.<init>(java.lang.String):void
        // invoke: java.net.MalformedURLException.getMessage():java.lang.String
        // invoke: com.google.firebase.installations.FirebaseInstallationsException.<init>(java.lang.String, com.google.firebase.installations.FirebaseInstallationsException$Status):void
    }
    private static getJsonBytes(org.json.JSONObject):byte[] {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // const-string: "UTF-8"
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: java.lang.String.getBytes(java.lang.String):byte[]
    }
    private static isSuccessfulResponseCode(int):boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
    }
    private static logBadConfigError():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: "Firebase-Installations"
        // const-string: "Firebase Installations can not communicate with Firebase server APIs due to invalid configuration. Please update your Firebase initialization process and set valid Firebase options (API key, Project ID, Application ID) when initializing Firebase."
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    private static logFisCommunicationError(java.net.HttpURLConnection, java.lang.String, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=23, instructions=11, tries=0
        // const-string: "Firebase-Installations"
        // invoke: com.google.firebase.installations.remote.FirebaseInstallationServiceClient.readErrorResponse(java.net.HttpURLConnection):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.installations.remote.FirebaseInstallationServiceClient.availableFirebaseOptions(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    private openHttpURLConnection(java.net.URL, java.lang.String):java.net.HttpURLConnection {
        // registers=6, insnsUnits=144, instructions=67, tries=1
        // const-string: "Content-Type"
        // const-string: "application/json"
        // const-string: "Accept"
        // const-string: "Content-Encoding"
        // const-string: "gzip"
        // const-string: "Cache-Control"
        // const-string: "no-cache"
        // const-string: "X-Android-Package"
        // const-string: "fire-installations-id"
        // const-string: "x-firebase-client"
        // const-string: "x-firebase-client-log-type"
        // const-string: "X-Android-Cert"
        // const-string: "x-goog-api-key"
        // const-string: "Firebase Installations Service is unavailable. Please try again later."
        // type-ref: java.net.HttpURLConnection
        // type-ref: com.google.firebase.heartbeatinfo.HeartBeatInfo
        // type-ref: com.google.firebase.platforminfo.UserAgentPublisher
        // type-ref: com.google.firebase.installations.FirebaseInstallationsException
        // field-ref: com.google.firebase.installations.remote.FirebaseInstallationServiceClient->context:android.content.Context
        // field-ref: com.google.firebase.installations.remote.FirebaseInstallationServiceClient->heartbeatInfo:com.google.firebase.inject.Provider
        // field-ref: com.google.firebase.installations.remote.FirebaseInstallationServiceClient->userAgentPublisher:com.google.firebase.inject.Provider
        // field-ref: com.google.firebase.installations.remote.FirebaseInstallationServiceClient->heartbeatInfo:com.google.firebase.inject.Provider
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat->NONE:com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat
        // field-ref: com.google.firebase.installations.remote.FirebaseInstallationServiceClient->userAgentPublisher:com.google.firebase.inject.Provider
        // field-ref: com.google.firebase.installations.FirebaseInstallationsException$Status->UNAVAILABLE:com.google.firebase.installations.FirebaseInstallationsException$Status
        // invoke: java.net.URL.openConnection():java.net.URLConnection
        // invoke: java.net.HttpURLConnection.setConnectTimeout(int):void
        // invoke: java.net.HttpURLConnection.setUseCaches(boolean):void
        // invoke: java.net.HttpURLConnection.setReadTimeout(int):void
        // invoke: java.net.HttpURLConnection.addRequestProperty(java.lang.String, java.lang.String):void
        // invoke: java.net.HttpURLConnection.addRequestProperty(java.lang.String, java.lang.String):void
        // invoke: java.net.HttpURLConnection.addRequestProperty(java.lang.String, java.lang.String):void
        // invoke: java.net.HttpURLConnection.addRequestProperty(java.lang.String, java.lang.String):void
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.net.HttpURLConnection.addRequestProperty(java.lang.String, java.lang.String):void
        // invoke: com.google.firebase.inject.Provider.get():java.lang.Object
        // invoke: com.google.firebase.inject.Provider.get():java.lang.Object
        // invoke: com.google.firebase.inject.Provider.get():java.lang.Object
        // invoke: com.google.firebase.heartbeatinfo.HeartBeatInfo.getHeartBeatCode(java.lang.String):com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat
        // invoke: com.google.firebase.inject.Provider.get():java.lang.Object
        // invoke: com.google.firebase.platforminfo.UserAgentPublisher.getUserAgent():java.lang.String
        // invoke: java.net.HttpURLConnection.addRequestProperty(java.lang.String, java.lang.String):void
        // invoke: com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat.getCode():int
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: java.net.HttpURLConnection.addRequestProperty(java.lang.String, java.lang.String):void
        // invoke: com.google.firebase.installations.remote.FirebaseInstallationServiceClient.getFingerprintHashForPackage():java.lang.String
        // invoke: java.net.HttpURLConnection.addRequestProperty(java.lang.String, java.lang.String):void
        // invoke: java.net.HttpURLConnection.addRequestProperty(java.lang.String, java.lang.String):void
        // invoke: com.google.firebase.installations.FirebaseInstallationsException.<init>(java.lang.String, com.google.firebase.installations.FirebaseInstallationsException$Status):void
    }
    static parseTokenExpirationTimestamp(java.lang.String):long {
        // registers=3, insnsUnits=43, instructions=23, tries=0
        // const-string: "Invalid Expiration Timestamp."
        // field-ref: com.google.firebase.installations.remote.FirebaseInstallationServiceClient->EXPIRATION_TIMESTAMP_PATTERN:java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.matches():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String):long
    }
    private readCreateResponse(java.net.HttpURLConnection):com.google.firebase.installations.remote.InstallationResponse {
        // registers=7, insnsUnits=183, instructions=87, tries=0
        // const-string: "name"
        // const-string: "fid"
        // const-string: "refreshToken"
        // const-string: "authToken"
        // const-string: "token"
        // const-string: "expiresIn"
        // type-ref: android.util.JsonReader
        // type-ref: java.io.InputStreamReader
        // field-ref: com.google.firebase.installations.remote.FirebaseInstallationServiceClient->UTF_8:java.nio.charset.Charset
        // field-ref: com.google.firebase.installations.remote.InstallationResponse$ResponseCode->OK:com.google.firebase.installations.remote.InstallationResponse$ResponseCode
        // invoke: java.net.HttpURLConnection.getInputStream():java.io.InputStream
        // invoke: java.io.InputStreamReader.<init>(java.io.InputStream, java.nio.charset.Charset):void
        // invoke: android.util.JsonReader.<init>(java.io.Reader):void
        // invoke: com.google.firebase.installations.remote.TokenResult.builder():com.google.firebase.installations.remote.TokenResult$Builder
        // invoke: com.google.firebase.installations.remote.InstallationResponse.builder():com.google.firebase.installations.remote.InstallationResponse$Builder
        // invoke: android.util.JsonReader.beginObject():void
        // invoke: android.util.JsonReader.hasNext():boolean
        // invoke: android.util.JsonReader.nextName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.installations.remote.InstallationResponse$Builder.setUri(java.lang.String):com.google.firebase.installations.remote.InstallationResponse$Builder
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.installations.remote.InstallationResponse$Builder.setFid(java.lang.String):com.google.firebase.installations.remote.InstallationResponse$Builder
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.installations.remote.InstallationResponse$Builder.setRefreshToken(java.lang.String):com.google.firebase.installations.remote.InstallationResponse$Builder
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.beginObject():void
        // invoke: android.util.JsonReader.hasNext():boolean
        // invoke: android.util.JsonReader.nextName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.installations.remote.TokenResult$Builder.setToken(java.lang.String):com.google.firebase.installations.remote.TokenResult$Builder
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.installations.remote.FirebaseInstallationServiceClient.parseTokenExpirationTimestamp(java.lang.String):long
        // invoke: com.google.firebase.installations.remote.TokenResult$Builder.setTokenExpirationTimestamp(long):com.google.firebase.installations.remote.TokenResult$Builder
        // invoke: android.util.JsonReader.skipValue():void
        // invoke: com.google.firebase.installations.remote.TokenResult$Builder.build():com.google.firebase.installations.remote.TokenResult
        // invoke: com.google.firebase.installations.remote.InstallationResponse$Builder.setAuthToken(com.google.firebase.installations.remote.TokenResult):com.google.firebase.installations.remote.InstallationResponse$Builder
        // invoke: android.util.JsonReader.endObject():void
        // invoke: android.util.JsonReader.skipValue():void
        // invoke: android.util.JsonReader.endObject():void
        // invoke: android.util.JsonReader.close():void
        // invoke: java.io.InputStream.close():void
        // invoke: com.google.firebase.installations.remote.InstallationResponse$Builder.setResponseCode(com.google.firebase.installations.remote.InstallationResponse$ResponseCode):com.google.firebase.installations.remote.InstallationResponse$Builder
        // invoke: com.google.firebase.installations.remote.InstallationResponse$Builder.build():com.google.firebase.installations.remote.InstallationResponse
    }
    private static readErrorResponse(java.net.HttpURLConnection):java.lang.String {
        // registers=8, insnsUnits=83, instructions=43, tries=4
        // const-string: "Error when communicating with the Firebase Installations server API. HTTP response: [%d %s: %s]"
        // type-ref: java.io.BufferedReader
        // type-ref: java.io.InputStreamReader
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.google.firebase.installations.remote.FirebaseInstallationServiceClient->UTF_8:java.nio.charset.Charset
        // invoke: java.net.HttpURLConnection.getErrorStream():java.io.InputStream
        // invoke: java.io.InputStreamReader.<init>(java.io.InputStream, java.nio.charset.Charset):void
        // invoke: java.io.BufferedReader.<init>(java.io.Reader):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.io.BufferedReader.readLine():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.net.HttpURLConnection.getResponseCode():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.net.HttpURLConnection.getResponseMessage():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.io.BufferedReader.close():void
        // invoke: java.io.BufferedReader.close():void
        // invoke: java.io.BufferedReader.close():void
    }
    private readGenerateAuthTokenResponse(java.net.HttpURLConnection):com.google.firebase.installations.remote.TokenResult {
        // registers=6, insnsUnits=93, instructions=44, tries=0
        // const-string: "token"
        // const-string: "expiresIn"
        // type-ref: android.util.JsonReader
        // type-ref: java.io.InputStreamReader
        // field-ref: com.google.firebase.installations.remote.FirebaseInstallationServiceClient->UTF_8:java.nio.charset.Charset
        // field-ref: com.google.firebase.installations.remote.TokenResult$ResponseCode->OK:com.google.firebase.installations.remote.TokenResult$ResponseCode
        // invoke: java.net.HttpURLConnection.getInputStream():java.io.InputStream
        // invoke: java.io.InputStreamReader.<init>(java.io.InputStream, java.nio.charset.Charset):void
        // invoke: android.util.JsonReader.<init>(java.io.Reader):void
        // invoke: com.google.firebase.installations.remote.TokenResult.builder():com.google.firebase.installations.remote.TokenResult$Builder
        // invoke: android.util.JsonReader.beginObject():void
        // invoke: android.util.JsonReader.hasNext():boolean
        // invoke: android.util.JsonReader.nextName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.installations.remote.TokenResult$Builder.setToken(java.lang.String):com.google.firebase.installations.remote.TokenResult$Builder
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: com.google.firebase.installations.remote.FirebaseInstallationServiceClient.parseTokenExpirationTimestamp(java.lang.String):long
        // invoke: com.google.firebase.installations.remote.TokenResult$Builder.setTokenExpirationTimestamp(long):com.google.firebase.installations.remote.TokenResult$Builder
        // invoke: android.util.JsonReader.skipValue():void
        // invoke: android.util.JsonReader.endObject():void
        // invoke: android.util.JsonReader.close():void
        // invoke: java.io.InputStream.close():void
        // invoke: com.google.firebase.installations.remote.TokenResult$Builder.setResponseCode(com.google.firebase.installations.remote.TokenResult$ResponseCode):com.google.firebase.installations.remote.TokenResult$Builder
        // invoke: com.google.firebase.installations.remote.TokenResult$Builder.build():com.google.firebase.installations.remote.TokenResult
    }
    private writeFIDCreateRequestBodyToOutputStream(java.net.HttpURLConnection, java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // invoke: com.google.firebase.installations.remote.FirebaseInstallationServiceClient.buildCreateFirebaseInstallationRequestBody(java.lang.String, java.lang.String):org.json.JSONObject
        // invoke: com.google.firebase.installations.remote.FirebaseInstallationServiceClient.getJsonBytes(org.json.JSONObject):byte[]
        // invoke: com.google.firebase.installations.remote.FirebaseInstallationServiceClient.writeRequestBodyToOutputStream(java.net.URLConnection, byte[]):void
    }
    private writeGenerateAuthTokenRequestBodyToOutputStream(java.net.HttpURLConnection):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: com.google.firebase.installations.remote.FirebaseInstallationServiceClient.buildGenerateAuthTokenRequestBody():org.json.JSONObject
        // invoke: com.google.firebase.installations.remote.FirebaseInstallationServiceClient.getJsonBytes(org.json.JSONObject):byte[]
        // invoke: com.google.firebase.installations.remote.FirebaseInstallationServiceClient.writeRequestBodyToOutputStream(java.net.URLConnection, byte[]):void
    }
    private static writeRequestBodyToOutputStream(java.net.URLConnection, byte[]):void {
        // registers=3, insnsUnits=37, instructions=17, tries=3
        // const-string: "Cannot send request to FIS servers. No OutputStream available."
        // type-ref: java.util.zip.GZIPOutputStream
        // type-ref: java.io.IOException
        // invoke: java.net.URLConnection.getOutputStream():java.io.OutputStream
        // invoke: java.util.zip.GZIPOutputStream.<init>(java.io.OutputStream):void
        // invoke: java.util.zip.GZIPOutputStream.write(byte[]):void
        // invoke: java.util.zip.GZIPOutputStream.close():void
        // invoke: java.io.OutputStream.close():void
        // invoke: java.util.zip.GZIPOutputStream.close():void
        // invoke: java.io.OutputStream.close():void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public createFirebaseInstallation(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):com.google.firebase.installations.remote.InstallationResponse {
        // registers=14, insnsUnits=161, instructions=78, tries=2
        // const-string: "Firebase Installations Service is unavailable. Please try again later."
        // const-string: "projects/%s/installations"
        // const-string: "POST"
        // const-string: "x-goog-fis-android-iid-migration-auth"
        // const-string: "Firebase servers have received too many requests from this client in a short period of time. Please try again later."
        // type-ref: java.lang.Object[]
        // type-ref: com.google.firebase.installations.FirebaseInstallationsException
        // type-ref: com.google.firebase.installations.FirebaseInstallationsException
        // type-ref: com.google.firebase.installations.FirebaseInstallationsException
        // field-ref: com.google.firebase.installations.remote.FirebaseInstallationServiceClient->requestLimiter:com.google.firebase.installations.remote.RequestLimiter
        // field-ref: com.google.firebase.installations.remote.FirebaseInstallationServiceClient->requestLimiter:com.google.firebase.installations.remote.RequestLimiter
        // field-ref: com.google.firebase.installations.remote.InstallationResponse$ResponseCode->BAD_CONFIG:com.google.firebase.installations.remote.InstallationResponse$ResponseCode
        // field-ref: com.google.firebase.installations.FirebaseInstallationsException$Status->TOO_MANY_REQUESTS:com.google.firebase.installations.FirebaseInstallationsException$Status
        // field-ref: com.google.firebase.installations.FirebaseInstallationsException$Status->UNAVAILABLE:com.google.firebase.installations.FirebaseInstallationsException$Status
        // field-ref: com.google.firebase.installations.FirebaseInstallationsException$Status->UNAVAILABLE:com.google.firebase.installations.FirebaseInstallationsException$Status
        // invoke: com.google.firebase.installations.remote.RequestLimiter.isRequestAllowed():boolean
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.firebase.installations.remote.FirebaseInstallationServiceClient.getFullyQualifiedRequestUri(java.lang.String):java.net.URL
        // invoke: android.net.TrafficStats.setThreadStatsTag(int):void
        // invoke: com.google.firebase.installations.remote.FirebaseInstallationServiceClient.openHttpURLConnection(java.net.URL, java.lang.String):java.net.HttpURLConnection
        // invoke: java.net.HttpURLConnection.setRequestMethod(java.lang.String):void
        // invoke: java.net.HttpURLConnection.setDoOutput(boolean):void
        // invoke: java.net.HttpURLConnection.addRequestProperty(java.lang.String, java.lang.String):void
        // invoke: com.google.firebase.installations.remote.FirebaseInstallationServiceClient.writeFIDCreateRequestBodyToOutputStream(java.net.HttpURLConnection, java.lang.String, java.lang.String):void
        // invoke: java.net.HttpURLConnection.getResponseCode():int
        // invoke: com.google.firebase.installations.remote.RequestLimiter.setNextRequestTime(int):void
        // invoke: com.google.firebase.installations.remote.FirebaseInstallationServiceClient.isSuccessfulResponseCode(int):boolean
        // invoke: com.google.firebase.installations.remote.FirebaseInstallationServiceClient.readCreateResponse(java.net.HttpURLConnection):com.google.firebase.installations.remote.InstallationResponse
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: android.net.TrafficStats.clearThreadStatsTag():void
        // invoke: com.google.firebase.installations.remote.FirebaseInstallationServiceClient.logFisCommunicationError(java.net.HttpURLConnection, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.google.firebase.installations.remote.FirebaseInstallationServiceClient.logBadConfigError():void
        // invoke: com.google.firebase.installations.remote.InstallationResponse.builder():com.google.firebase.installations.remote.InstallationResponse$Builder
        // invoke: com.google.firebase.installations.remote.InstallationResponse$Builder.setResponseCode(com.google.firebase.installations.remote.InstallationResponse$ResponseCode):com.google.firebase.installations.remote.InstallationResponse$Builder
        // invoke: com.google.firebase.installations.remote.InstallationResponse$Builder.build():com.google.firebase.installations.remote.InstallationResponse
        // invoke: com.google.firebase.installations.FirebaseInstallationsException.<init>(java.lang.String, com.google.firebase.installations.FirebaseInstallationsException$Status):void
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: android.net.TrafficStats.clearThreadStatsTag():void
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: android.net.TrafficStats.clearThreadStatsTag():void
        // invoke: com.google.firebase.installations.FirebaseInstallationsException.<init>(java.lang.String, com.google.firebase.installations.FirebaseInstallationsException$Status):void
        // invoke: com.google.firebase.installations.FirebaseInstallationsException.<init>(java.lang.String, com.google.firebase.installations.FirebaseInstallationsException$Status):void
    }
    public deleteFirebaseInstallation(java.lang.String, java.lang.String, java.lang.String, java.lang.String):void {
        // registers=11, insnsUnits=141, instructions=69, tries=1
        // const-string: "projects/%s/installations/%s"
        // const-string: "DELETE"
        // const-string: "Authorization"
        // const-string: "FIS_v2 "
        // const-string: "Bad config while trying to delete FID"
        // const-string: "Firebase Installations Service is unavailable. Please try again later."
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.firebase.installations.FirebaseInstallationsException
        // type-ref: com.google.firebase.installations.FirebaseInstallationsException
        // field-ref: com.google.firebase.installations.FirebaseInstallationsException$Status->BAD_CONFIG:com.google.firebase.installations.FirebaseInstallationsException$Status
        // field-ref: com.google.firebase.installations.FirebaseInstallationsException$Status->UNAVAILABLE:com.google.firebase.installations.FirebaseInstallationsException$Status
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.firebase.installations.remote.FirebaseInstallationServiceClient.getFullyQualifiedRequestUri(java.lang.String):java.net.URL
        // invoke: android.net.TrafficStats.setThreadStatsTag(int):void
        // invoke: com.google.firebase.installations.remote.FirebaseInstallationServiceClient.openHttpURLConnection(java.net.URL, java.lang.String):java.net.HttpURLConnection
        // invoke: java.net.HttpURLConnection.setRequestMethod(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.HttpURLConnection.addRequestProperty(java.lang.String, java.lang.String):void
        // invoke: java.net.HttpURLConnection.getResponseCode():int
        // invoke: com.google.firebase.installations.remote.FirebaseInstallationServiceClient.logFisCommunicationError(java.net.HttpURLConnection, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.google.firebase.installations.remote.FirebaseInstallationServiceClient.logBadConfigError():void
        // invoke: com.google.firebase.installations.FirebaseInstallationsException.<init>(java.lang.String, com.google.firebase.installations.FirebaseInstallationsException$Status):void
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: android.net.TrafficStats.clearThreadStatsTag():void
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: android.net.TrafficStats.clearThreadStatsTag():void
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: android.net.TrafficStats.clearThreadStatsTag():void
        // invoke: com.google.firebase.installations.FirebaseInstallationsException.<init>(java.lang.String, com.google.firebase.installations.FirebaseInstallationsException$Status):void
    }
    public generateAuthToken(java.lang.String, java.lang.String, java.lang.String, java.lang.String):com.google.firebase.installations.remote.TokenResult {
        // registers=12, insnsUnits=205, instructions=100, tries=2
        // const-string: "Firebase Installations Service is unavailable. Please try again later."
        // const-string: "projects/%s/installations/%s/authTokens:generate"
        // const-string: "POST"
        // const-string: "Authorization"
        // const-string: "FIS_v2 "
        // const-string: "Firebase servers have received too many requests from this client in a short period of time. Please try again later."
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.firebase.installations.FirebaseInstallationsException
        // type-ref: com.google.firebase.installations.FirebaseInstallationsException
        // type-ref: com.google.firebase.installations.FirebaseInstallationsException
        // field-ref: com.google.firebase.installations.remote.FirebaseInstallationServiceClient->requestLimiter:com.google.firebase.installations.remote.RequestLimiter
        // field-ref: com.google.firebase.installations.remote.FirebaseInstallationServiceClient->requestLimiter:com.google.firebase.installations.remote.RequestLimiter
        // field-ref: com.google.firebase.installations.remote.TokenResult$ResponseCode->BAD_CONFIG:com.google.firebase.installations.remote.TokenResult$ResponseCode
        // field-ref: com.google.firebase.installations.FirebaseInstallationsException$Status->TOO_MANY_REQUESTS:com.google.firebase.installations.FirebaseInstallationsException$Status
        // field-ref: com.google.firebase.installations.remote.TokenResult$ResponseCode->AUTH_ERROR:com.google.firebase.installations.remote.TokenResult$ResponseCode
        // field-ref: com.google.firebase.installations.FirebaseInstallationsException$Status->UNAVAILABLE:com.google.firebase.installations.FirebaseInstallationsException$Status
        // field-ref: com.google.firebase.installations.FirebaseInstallationsException$Status->UNAVAILABLE:com.google.firebase.installations.FirebaseInstallationsException$Status
        // invoke: com.google.firebase.installations.remote.RequestLimiter.isRequestAllowed():boolean
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.firebase.installations.remote.FirebaseInstallationServiceClient.getFullyQualifiedRequestUri(java.lang.String):java.net.URL
        // invoke: android.net.TrafficStats.setThreadStatsTag(int):void
        // invoke: com.google.firebase.installations.remote.FirebaseInstallationServiceClient.openHttpURLConnection(java.net.URL, java.lang.String):java.net.HttpURLConnection
        // invoke: java.net.HttpURLConnection.setRequestMethod(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.HttpURLConnection.addRequestProperty(java.lang.String, java.lang.String):void
        // invoke: java.net.HttpURLConnection.setDoOutput(boolean):void
        // invoke: com.google.firebase.installations.remote.FirebaseInstallationServiceClient.writeGenerateAuthTokenRequestBodyToOutputStream(java.net.HttpURLConnection):void
        // invoke: java.net.HttpURLConnection.getResponseCode():int
        // invoke: com.google.firebase.installations.remote.RequestLimiter.setNextRequestTime(int):void
        // invoke: com.google.firebase.installations.remote.FirebaseInstallationServiceClient.isSuccessfulResponseCode(int):boolean
        // invoke: com.google.firebase.installations.remote.FirebaseInstallationServiceClient.readGenerateAuthTokenResponse(java.net.HttpURLConnection):com.google.firebase.installations.remote.TokenResult
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: android.net.TrafficStats.clearThreadStatsTag():void
        // invoke: com.google.firebase.installations.remote.FirebaseInstallationServiceClient.logFisCommunicationError(java.net.HttpURLConnection, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.google.firebase.installations.remote.FirebaseInstallationServiceClient.logBadConfigError():void
        // invoke: com.google.firebase.installations.remote.TokenResult.builder():com.google.firebase.installations.remote.TokenResult$Builder
        // invoke: com.google.firebase.installations.remote.TokenResult$Builder.setResponseCode(com.google.firebase.installations.remote.TokenResult$ResponseCode):com.google.firebase.installations.remote.TokenResult$Builder
        // invoke: com.google.firebase.installations.remote.TokenResult$Builder.build():com.google.firebase.installations.remote.TokenResult
        // invoke: com.google.firebase.installations.FirebaseInstallationsException.<init>(java.lang.String, com.google.firebase.installations.FirebaseInstallationsException$Status):void
        // invoke: com.google.firebase.installations.remote.TokenResult.builder():com.google.firebase.installations.remote.TokenResult$Builder
        // invoke: com.google.firebase.installations.remote.TokenResult$Builder.setResponseCode(com.google.firebase.installations.remote.TokenResult$ResponseCode):com.google.firebase.installations.remote.TokenResult$Builder
        // invoke: com.google.firebase.installations.remote.TokenResult$Builder.build():com.google.firebase.installations.remote.TokenResult
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: android.net.TrafficStats.clearThreadStatsTag():void
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: android.net.TrafficStats.clearThreadStatsTag():void
        // invoke: com.google.firebase.installations.FirebaseInstallationsException.<init>(java.lang.String, com.google.firebase.installations.FirebaseInstallationsException$Status):void
        // invoke: com.google.firebase.installations.FirebaseInstallationsException.<init>(java.lang.String, com.google.firebase.installations.FirebaseInstallationsException$Status):void
    }
}
