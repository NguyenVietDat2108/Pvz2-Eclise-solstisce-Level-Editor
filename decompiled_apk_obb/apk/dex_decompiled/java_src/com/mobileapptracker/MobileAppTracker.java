package com.mobileapptracker;
// from classes2.dex
public class MobileAppTracker {
    public static final int GENDER_FEMALE;
    public static final int GENDER_MALE;
    private static final android.net.Uri a;
    private com.mobileapptracker.MATResponse b;
    private com.mobileapptracker.UrlRequester c;
    private boolean d;
    private boolean e;
    private boolean f;
    private boolean g;
    private boolean h;
    private boolean i;
    private java.lang.String j;
    private java.lang.String k;
    private java.util.concurrent.ConcurrentHashMap l;
    private android.content.Context m;
    private com.mobileapptracker.Encryption n;
    private java.util.concurrent.ScheduledExecutorService o;
    private java.util.List p;
    private java.util.concurrent.Semaphore q;
    private android.content.SharedPreferences r;
    private android.content.SharedPreferences s;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "content://com.facebook.katana.provider.AttributionIdProvider"
        // field-ref: com.mobileapptracker.MobileAppTracker->a:android.net.Uri
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
    }
    public <init>(android.content.Context, java.lang.String, java.lang.String):void {
        // registers=10, insnsUnits=10, instructions=8, tries=0
        // invoke: com.mobileapptracker.MobileAppTracker.<init>(android.content.Context, java.lang.String, java.lang.String, boolean, boolean):void
    }
    public <init>(android.content.Context, java.lang.String, java.lang.String, boolean, boolean):void {
        // registers=47, insnsUnits=244, instructions=119, tries=1
        // const-string: "ir"
        // const-string: "d"
        // const-string: "db"
        // const-string: "dm"
        // const-string: "ma"
        // const-string: "ov"
        // const-string: "cc"
        // const-string: "l"
        // const-string: "an"
        // const-string: "pn"
        // const-string: "av"
        // const-string: "dc"
        // const-string: "ad"
        // const-string: "android_id_md5"
        // const-string: "android_id_sha1"
        // const-string: "android_id_sha256"
        // const-string: "r"
        // const-string: "c"
        // const-string: "id"
        // const-string: "ua"
        // const-string: "tpid"
        // const-string: "ar"
        // const-string: "ti"
        // const-string: "age"
        // const-string: "gender"
        // const-string: "latitude"
        // const-string: "longitude"
        // const-string: "altitude"
        // const-string: "connection_type"
        // const-string: "mobile_country_code"
        // const-string: "mobile_network_code"
        // const-string: "screen_density"
        // const-string: "screen_layout_size"
        // const-string: "android_purchase_status"
        // const-string: "event_referrer"
        // const-string: "app_ad_tracking"
        // const-string: "heF9BATUfWuISyO8"
        // const-string: "mat_queue"
        // const-string: "mat_install"
        // const-string: "install"
        // const-string: ""
        // const-string: "android.net.conn.CONNECTIVITY_CHANGE"
        // type-ref: java.util.concurrent.Semaphore
        // type-ref: com.mobileapptracker.UrlRequester
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.lang.String[]
        // type-ref: com.mobileapptracker.Encryption
        // type-ref: com.mobileapptracker.b
        // type-ref: android.content.IntentFilter
        // field-ref: com.mobileapptracker.MobileAppTracker->d:boolean
        // field-ref: com.mobileapptracker.MobileAppTracker->e:boolean
        // field-ref: com.mobileapptracker.MobileAppTracker->f:boolean
        // field-ref: com.mobileapptracker.MobileAppTracker->g:boolean
        // field-ref: com.mobileapptracker.MobileAppTracker->h:boolean
        // field-ref: com.mobileapptracker.MobileAppTracker->i:boolean
        // field-ref: com.mobileapptracker.MobileAppTracker->h:boolean
        // field-ref: com.mobileapptracker.MobileAppTracker->m:android.content.Context
        // field-ref: com.mobileapptracker.MobileAppTracker->o:java.util.concurrent.ScheduledExecutorService
        // field-ref: com.mobileapptracker.MobileAppTracker->q:java.util.concurrent.Semaphore
        // field-ref: com.mobileapptracker.MobileAppTracker->c:com.mobileapptracker.UrlRequester
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.mobileapptracker.MobileAppTracker->p:java.util.List
        // field-ref: com.mobileapptracker.MobileAppTracker->g:boolean
        // field-ref: com.mobileapptracker.MobileAppTracker->n:com.mobileapptracker.Encryption
        // field-ref: com.mobileapptracker.MobileAppTracker->r:android.content.SharedPreferences
        // field-ref: com.mobileapptracker.MobileAppTracker->s:android.content.SharedPreferences
        // field-ref: com.mobileapptracker.MobileAppTracker->j:java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->g:boolean
        // field-ref: com.mobileapptracker.MobileAppTracker->d:boolean
        // field-ref: com.mobileapptracker.MobileAppTracker->d:boolean
        // field-ref: com.mobileapptracker.MobileAppTracker->d:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.Executors.newSingleThreadScheduledExecutor():java.util.concurrent.ScheduledExecutorService
        // invoke: java.util.concurrent.Semaphore.<init>(int, boolean):void
        // invoke: com.mobileapptracker.UrlRequester.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: com.mobileapptracker.MobileAppTracker.a(android.content.Context, java.lang.String, java.lang.String, boolean, boolean):boolean
        // invoke: com.mobileapptracker.Encryption.<init>(java.lang.String, java.lang.String):void
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.mobileapptracker.MobileAppTracker.a():int
        // invoke: com.mobileapptracker.MobileAppTracker.c():boolean
        // invoke: com.mobileapptracker.MobileAppTracker.b():void
        // invoke: java.lang.InterruptedException.printStackTrace():void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
        // invoke: com.mobileapptracker.b.<init>(com.mobileapptracker.MobileAppTracker):void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.unregisterReceiver(android.content.BroadcastReceiver):void
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
    }
    private a():int {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // const-string: "queuesize"
        // field-ref: com.mobileapptracker.MobileAppTracker->r:android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getInt(java.lang.String, int):int
    }
    private a(java.lang.String, java.lang.String, double, java.lang.String, java.lang.String, java.lang.String):int {
        // registers=24, insnsUnits=269, instructions=145, tries=10
        // const-string: "android_purchase_status"
        // const-string: "ei"
        // const-string: "en"
        // const-string: "conversion"
        // const-string: "open"
        // const-string: "open"
        // const-string: "close"
        // const-string: "install"
        // const-string: "install"
        // const-string: "update"
        // const-string: "update"
        // const-string: "MobileAppTracker"
        // const-string: "Error constructing url for tracking call"
        // const-string: "MobileAppTracker"
        // const-string: "Request could not be executed from track"
        // const-string: "open"
        // const-string: "MobileAppTracker"
        // const-string: "Not online: track will be queued"
        // type-ref: com.mobileapptracker.c
        // field-ref: com.mobileapptracker.MobileAppTracker->g:boolean
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.mobileapptracker.MobileAppTracker->o:java.util.concurrent.ScheduledExecutorService
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.mobileapptracker.MobileAppTracker->f:boolean
        // invoke: com.mobileapptracker.MobileAppTracker.c():boolean
        // invoke: com.mobileapptracker.MobileAppTracker.a():int
        // invoke: com.mobileapptracker.MobileAppTracker.b():void
        // invoke: java.lang.InterruptedException.printStackTrace():void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
        // invoke: java.util.concurrent.ConcurrentHashMap.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.remove(java.lang.Object):java.lang.Object
        // invoke: com.mobileapptracker.MobileAppTracker.a(java.lang.String):void
        // invoke: java.lang.String.toCharArray():char[]
        // invoke: java.lang.Character.isLetter(char):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.mobileapptracker.MobileAppTracker.a(java.lang.String):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.mobileapptracker.MobileAppTracker.setEventName(java.lang.String):void
        // invoke: com.mobileapptracker.MobileAppTracker.setEventId(java.lang.String):void
        // invoke: com.mobileapptracker.MobileAppTracker.d():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.mobileapptracker.MobileAppTracker.getAction():java.lang.String
        // invoke: com.mobileapptracker.MobileAppTracker.c():boolean
        // invoke: com.mobileapptracker.c.<init>(com.mobileapptracker.MobileAppTracker, java.lang.String, java.lang.String, java.lang.String, double, java.lang.String, java.lang.String, java.lang.String, boolean):void
        // invoke: java.util.concurrent.ScheduledExecutorService.schedule(java.lang.Runnable, long, java.util.concurrent.TimeUnit):java.util.concurrent.ScheduledFuture
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.mobileapptracker.MobileAppTracker.a(java.lang.String, java.lang.String, java.lang.String, double, java.lang.String, java.lang.String, java.lang.String, boolean):void
        // invoke: java.lang.InterruptedException.printStackTrace():void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
    }
    static a(com.mobileapptracker.MobileAppTracker, java.lang.String, java.lang.String, double, java.lang.String):java.lang.String {
        // registers=6, insnsUnits=5, instructions=3, tries=0
        // invoke: com.mobileapptracker.MobileAppTracker.a(java.lang.String, java.lang.String, double, java.lang.String):java.lang.String
    }
    private a(java.lang.String, java.lang.String, double, java.lang.String):java.lang.String {
        // registers=22, insnsUnits=717, instructions=351, tries=9
        // const-string: "aid"
        // const-string: ""
        // const-string: "mat_referrer"
        // const-string: "referrer"
        // const-string: "open"
        // const-string: "conversion"
        // const-string: "&install_log_id="
        // const-string: "&update_log_id="
        // const-string: "mat_last_log_id"
        // const-string: "lastLogIdDate"
        // const-string: "Log ID not found for open/event, sending as no_log data"
        // const-string: "serve_no_log"
        // const-string: "serve"
        // const-string: "MobileAppTracker"
        // const-string: "https://engine.mobileapptracking.com/v1/Integrations/Sdk/GetLog?sdk=android&package_name="
        // const-string: "&advertiser_id="
        // const-string: "&keys[mac_address]="
        // const-string: "&keys[device_id]="
        // const-string: "package_name="
        // const-string: "&data="
        // const-string: "data"
        // const-string: "log_id"
        // const-string: "type"
        // const-string: "install"
        // const-string: "update"
        // const-string: "SDK has already requested a log ID today, not requesting"
        // const-string: "&fb_cookie_id="
        // const-string: "mat_fb_intent"
        // const-string: "action"
        // const-string: "UTF-8"
        // const-string: "&source="
        // const-string: "yyyy-MM-dd HH:mm:ss"
        // const-string: "&sd="
        // const-string: "&da="
        // const-string: "&"
        // const-string: "="
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.text.SimpleDateFormat
        // type-ref: java.util.Date
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->m:android.content.Context
        // field-ref: com.mobileapptracker.MobileAppTracker->s:android.content.SharedPreferences
        // field-ref: com.mobileapptracker.MobileAppTracker->n:com.mobileapptracker.Encryption
        // field-ref: com.mobileapptracker.MobileAppTracker->c:com.mobileapptracker.UrlRequester
        // field-ref: com.mobileapptracker.MobileAppTracker->f:boolean
        // field-ref: com.mobileapptracker.MobileAppTracker->f:boolean
        // field-ref: com.mobileapptracker.MobileAppTracker->f:boolean
        // field-ref: com.mobileapptracker.MobileAppTracker->m:android.content.Context
        // field-ref: com.mobileapptracker.MobileAppTracker->a:android.net.Uri
        // field-ref: com.mobileapptracker.MobileAppTracker->m:android.content.Context
        // field-ref: com.mobileapptracker.MobileAppTracker->s:android.content.SharedPreferences
        // field-ref: com.mobileapptracker.MobileAppTracker->s:android.content.SharedPreferences
        // field-ref: com.mobileapptracker.MobileAppTracker->p:java.util.List
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: com.mobileapptracker.MobileAppTracker->n:com.mobileapptracker.Encryption
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.mobileapptracker.MobileAppTracker.setRevenue(double):void
        // invoke: com.mobileapptracker.MobileAppTracker.setCurrencyCode(java.lang.String):void
        // invoke: com.mobileapptracker.MobileAppTracker.getReferrer():java.lang.String
        // invoke: com.mobileapptracker.MobileAppTracker.getReferrer():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: com.mobileapptracker.MobileAppTracker.setReferrer(java.lang.String):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.mobileapptracker.MobileAppTracker.getInstallLogId():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: com.mobileapptracker.MobileAppTracker.getUpdateLogId():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.Thread.sleep(long):void
        // invoke: java.lang.InterruptedException.printStackTrace():void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
        // invoke: com.mobileapptracker.MobileAppTracker.getInstallLogId():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.mobileapptracker.MobileAppTracker.getInstallLogId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.mobileapptracker.MobileAppTracker.getUpdateLogId():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.mobileapptracker.MobileAppTracker.getUpdateLogId():java.lang.String
        // invoke: com.mobileapptracker.MobileAppTracker.a(java.lang.String, java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.mobileapptracker.MobileAppTracker.getPackageName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.mobileapptracker.MobileAppTracker.getAdvertiserId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.mobileapptracker.MobileAppTracker.getMacAddress():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.mobileapptracker.MobileAppTracker.getDeviceId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.mobileapptracker.MobileAppTracker.getPackageName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.mobileapptracker.Encryption.encrypt(java.lang.String):byte[]
        // invoke: com.mobileapptracker.Encryption.bytesToHex(byte[]):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.mobileapptracker.UrlRequester.requestUrl(java.lang.String, org.json.JSONObject):org.json.JSONObject
        // invoke: org.json.JSONObject.getJSONObject(java.lang.String):org.json.JSONObject
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.mobileapptracker.MobileAppTracker.c(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.content.ContentResolver.query(android.net.Uri, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.close():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.net.URLEncoder.encode(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.io.UnsupportedEncodingException.printStackTrace():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.remove(java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.text.SimpleDateFormat.<init>(java.lang.String, java.util.Locale):void
        // invoke: java.util.Date.<init>():void
        // invoke: java.text.SimpleDateFormat.format(java.util.Date):java.lang.String
        // invoke: java.net.URLEncoder.encode(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.io.UnsupportedEncodingException.printStackTrace():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.mobileapptracker.Encryption.encrypt(java.lang.String):byte[]
        // invoke: com.mobileapptracker.Encryption.bytesToHex(byte[]):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
    }
    private a(int):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // const-string: "queuesize"
        // field-ref: com.mobileapptracker.MobileAppTracker->r:android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putInt(java.lang.String, int):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
    }
    static a(com.mobileapptracker.MobileAppTracker, java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "ua"
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
    }
    static a(com.mobileapptracker.MobileAppTracker, java.lang.String, java.lang.String, java.lang.String, double, java.lang.String, java.lang.String, java.lang.String):void {
        // registers=19, insnsUnits=16, instructions=11, tries=0
        // invoke: com.mobileapptracker.MobileAppTracker.a(java.lang.String, java.lang.String, java.lang.String, double, java.lang.String, java.lang.String, java.lang.String, boolean):void
    }
    private a(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "ac"
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
    }
    private a(java.lang.String, java.lang.String, java.lang.String, double, java.lang.String, java.lang.String, java.lang.String, boolean):void {
        // registers=12, insnsUnits=113, instructions=52, tries=4
        // const-string: "link"
        // const-string: "event_items"
        // const-string: "action"
        // const-string: "revenue"
        // const-string: "USD"
        // const-string: "currency"
        // const-string: "iap_data"
        // const-string: "iap_signature"
        // const-string: "should_build_data"
        // type-ref: org.json.JSONObject
        // field-ref: com.mobileapptracker.MobileAppTracker->q:java.util.concurrent.Semaphore
        // field-ref: com.mobileapptracker.MobileAppTracker->r:android.content.SharedPreferences
        // field-ref: com.mobileapptracker.MobileAppTracker->q:java.util.concurrent.Semaphore
        // field-ref: com.mobileapptracker.MobileAppTracker->q:java.util.concurrent.Semaphore
        // invoke: java.util.concurrent.Semaphore.acquire():void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, double):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: com.mobileapptracker.MobileAppTracker.a():int
        // invoke: com.mobileapptracker.MobileAppTracker.a(int):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.toString():java.lang.String
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
        // invoke: java.util.concurrent.Semaphore.release():void
        // invoke: org.json.JSONException.printStackTrace():void
        // invoke: java.util.concurrent.Semaphore.release():void
    }
    private a(java.text.SimpleDateFormat, java.util.Calendar, java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=28, instructions=14, tries=0
        // field-ref: com.mobileapptracker.MobileAppTracker->m:android.content.Context
        // field-ref: com.mobileapptracker.MobileAppTracker->s:android.content.SharedPreferences
        // invoke: java.util.Calendar.getTime():java.util.Date
        // invoke: java.text.SimpleDateFormat.format(java.util.Date):java.lang.String
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
    }
    private a(android.content.Context, java.lang.String, java.lang.String, boolean, boolean):boolean {
        // registers=12, insnsUnits=531, instructions=252, tries=10
        // const-string: ""
        // const-string: "mat_id"
        // const-string: "MobileAppTracker"
        // const-string: "conversion"
        // const-string: "mi"
        // const-string: "android_id"
        // const-string: "ad"
        // const-string: "dm"
        // const-string: "db"
        // const-string: "ov"
        // const-string: "phone"
        // const-string: "d"
        // const-string: "wifi"
        // const-string: "ma"
        // const-string: "connectivity"
        // const-string: "connection_type"
        // const-string: "WIFI"
        // const-string: "mobile"
        // const-string: "cc"
        // const-string: "dc"
        // const-string: "mobile_country_code"
        // const-string: "mobile_network_code"
        // const-string: "MCC/MNC not found"
        // const-string: "l"
        // const-string: "USD"
        // const-string: "ApplicationInfo not found"
        // const-string: "an"
        // const-string: "yyyy-MM-dd HH:mm:ss"
        // const-string: "UTC"
        // const-string: "id"
        // const-string: "App version not found"
        // const-string: "mat_referrer"
        // const-string: "referrer"
        // const-string: "mat_install"
        // const-string: "install"
        // const-string: "screen_density"
        // const-string: "window"
        // const-string: "x"
        // const-string: "screen_layout_size"
        // const-string: "MobileAppTracker initialization failed"
        // type-ref: android.telephony.TelephonyManager
        // type-ref: android.net.wifi.WifiManager
        // type-ref: android.net.ConnectivityManager
        // type-ref: android.telephony.TelephonyManager
        // type-ref: java.io.File
        // type-ref: java.util.Date
        // type-ref: java.text.SimpleDateFormat
        // type-ref: android.os.Handler
        // type-ref: com.mobileapptracker.d
        // type-ref: android.view.WindowManager
        // type-ref: java.lang.StringBuilder
        // field-ref: com.mobileapptracker.MobileAppTracker->s:android.content.SharedPreferences
        // field-ref: com.mobileapptracker.MobileAppTracker->s:android.content.SharedPreferences
        // field-ref: android.os.Build->MODEL:java.lang.String
        // field-ref: android.os.Build->MANUFACTURER:java.lang.String
        // field-ref: android.os.Build$VERSION->RELEASE:java.lang.String
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: android.content.pm.ApplicationInfo->sourceDir:java.lang.String
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: android.content.pm.PackageInfo->versionCode:int
        // field-ref: com.mobileapptracker.MobileAppTracker->s:android.content.SharedPreferences
        // field-ref: com.mobileapptracker.MobileAppTracker->s:android.content.SharedPreferences
        // field-ref: com.mobileapptracker.MobileAppTracker->j:java.lang.String
        // field-ref: android.util.DisplayMetrics->density:float
        // invoke: com.mobileapptracker.MobileAppTracker.setAdvertiserId(java.lang.String):void
        // invoke: com.mobileapptracker.MobileAppTracker.setKey(java.lang.String):void
        // invoke: com.mobileapptracker.MobileAppTracker.a(java.lang.String):void
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.Settings$Secure.getString(android.content.ContentResolver, java.lang.String):java.lang.String
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.telephony.TelephonyManager.getDeviceId():java.lang.String
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.net.wifi.WifiManager.getConnectionInfo():android.net.wifi.WifiInfo
        // invoke: android.net.wifi.WifiInfo.getMacAddress():java.lang.String
        // invoke: android.net.wifi.WifiInfo.getMacAddress():java.lang.String
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.net.ConnectivityManager.getNetworkInfo(int):android.net.NetworkInfo
        // invoke: android.net.NetworkInfo.isConnected():boolean
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.telephony.TelephonyManager.getNetworkCountryIso():java.lang.String
        // invoke: android.telephony.TelephonyManager.getNetworkCountryIso():java.lang.String
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
        // invoke: android.telephony.TelephonyManager.getSimCountryIso():java.lang.String
        // invoke: android.telephony.TelephonyManager.getSimCountryIso():java.lang.String
        // invoke: android.telephony.TelephonyManager.getNetworkOperatorName():java.lang.String
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
        // invoke: android.telephony.TelephonyManager.getNetworkOperator():java.lang.String
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.util.Locale.getCountry():java.lang.String
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.util.Locale.getDisplayLanguage(java.util.Locale):java.lang.String
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
        // invoke: com.mobileapptracker.MobileAppTracker.setCurrencyCode(java.lang.String):void
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.mobileapptracker.MobileAppTracker.setPackageName(java.lang.String):void
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.content.pm.PackageManager$NameNotFoundException.printStackTrace():void
        // invoke: android.content.pm.PackageManager.getApplicationLabel(android.content.pm.ApplicationInfo):java.lang.CharSequence
        // invoke: java.lang.CharSequence.toString():java.lang.String
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
        // invoke: android.content.pm.PackageManager.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.lastModified():long
        // invoke: java.util.Date.<init>(long):void
        // invoke: java.text.SimpleDateFormat.<init>(java.lang.String, java.util.Locale):void
        // invoke: java.util.TimeZone.getTimeZone(java.lang.String):java.util.TimeZone
        // invoke: java.text.SimpleDateFormat.setTimeZone(java.util.TimeZone):void
        // invoke: java.text.SimpleDateFormat.format(java.util.Date):java.lang.String
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: com.mobileapptracker.MobileAppTracker.b(int):void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.mobileapptracker.MobileAppTracker.b(int):void
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.mobileapptracker.MobileAppTracker.setReferrer(java.lang.String):void
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.mobileapptracker.d.<init>(com.mobileapptracker.MobileAppTracker, android.content.Context):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: java.lang.Float.toString(float):java.lang.String
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.view.WindowManager.getDefaultDisplay():android.view.Display
        // invoke: android.view.Display.getWidth():int
        // invoke: android.view.WindowManager.getDefaultDisplay():android.view.Display
        // invoke: android.view.Display.getHeight():int
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    static a(com.mobileapptracker.MobileAppTracker):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.mobileapptracker.MobileAppTracker->f:boolean
    }
    static a(com.mobileapptracker.MobileAppTracker, java.lang.String, java.lang.String):boolean {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.mobileapptracker.MobileAppTracker.a(java.lang.String, java.lang.String):boolean
    }
    private a(java.lang.String, java.lang.String):boolean {
        // registers=9, insnsUnits=73, instructions=37, tries=1
        // const-string: "MM-dd-yyyy"
        // const-string: ""
        // type-ref: java.text.SimpleDateFormat
        // type-ref: com.mobileapptracker.TimeIgnoringComparator
        // field-ref: com.mobileapptracker.MobileAppTracker->m:android.content.Context
        // field-ref: com.mobileapptracker.MobileAppTracker->s:android.content.SharedPreferences
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.text.SimpleDateFormat.<init>(java.lang.String, java.util.Locale):void
        // invoke: java.util.Calendar.getInstance():java.util.Calendar
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.util.Calendar.getInstance():java.util.Calendar
        // invoke: java.text.SimpleDateFormat.parse(java.lang.String):java.util.Date
        // invoke: java.util.Calendar.setTime(java.util.Date):void
        // invoke: java.text.ParseException.printStackTrace():void
        // invoke: com.mobileapptracker.TimeIgnoringComparator.<init>():void
        // invoke: com.mobileapptracker.TimeIgnoringComparator.compare(java.util.Calendar, java.util.Calendar):int
        // invoke: com.mobileapptracker.MobileAppTracker.a(java.text.SimpleDateFormat, java.util.Calendar, java.lang.String, java.lang.String):void
        // invoke: com.mobileapptracker.MobileAppTracker.a(java.text.SimpleDateFormat, java.util.Calendar, java.lang.String, java.lang.String):void
    }
    static b(com.mobileapptracker.MobileAppTracker):com.mobileapptracker.UrlRequester {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.mobileapptracker.MobileAppTracker->c:com.mobileapptracker.UrlRequester
    }
    private b():void {
        // registers=18, insnsUnits=249, instructions=136, tries=12
        // const-string: "link"
        // const-string: "event_items"
        // const-string: "event_items"
        // const-string: "action"
        // const-string: "revenue"
        // const-string: "currency"
        // const-string: "iap_data"
        // const-string: "iap_data"
        // const-string: "iap_signature"
        // const-string: "iap_signature"
        // const-string: "should_build_data"
        // const-string: "MobileAppTracker"
        // const-string: "Request could not be executed from queue"
        // type-ref: org.json.JSONObject
        // type-ref: com.mobileapptracker.c
        // field-ref: com.mobileapptracker.MobileAppTracker->q:java.util.concurrent.Semaphore
        // field-ref: com.mobileapptracker.MobileAppTracker->q:java.util.concurrent.Semaphore
        // field-ref: com.mobileapptracker.MobileAppTracker->q:java.util.concurrent.Semaphore
        // field-ref: com.mobileapptracker.MobileAppTracker->r:android.content.SharedPreferences
        // field-ref: com.mobileapptracker.MobileAppTracker->r:android.content.SharedPreferences
        // field-ref: com.mobileapptracker.MobileAppTracker->o:java.util.concurrent.ScheduledExecutorService
        // field-ref: com.mobileapptracker.MobileAppTracker->r:android.content.SharedPreferences
        // field-ref: com.mobileapptracker.MobileAppTracker->q:java.util.concurrent.Semaphore
        // field-ref: com.mobileapptracker.MobileAppTracker->q:java.util.concurrent.Semaphore
        // invoke: java.util.concurrent.Semaphore.acquire():void
        // invoke: com.mobileapptracker.MobileAppTracker.a():int
        // invoke: java.util.concurrent.Semaphore.release():void
        // invoke: java.util.concurrent.Semaphore.release():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.toString():java.lang.String
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.getDouble(java.lang.String):double
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.getBoolean(java.lang.String):boolean
        // invoke: com.mobileapptracker.MobileAppTracker.a():int
        // invoke: com.mobileapptracker.MobileAppTracker.a(int):void
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.remove(java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
        // invoke: com.mobileapptracker.c.<init>(com.mobileapptracker.MobileAppTracker, java.lang.String, java.lang.String, java.lang.String, double, java.lang.String, java.lang.String, java.lang.String, boolean):void
        // invoke: java.util.concurrent.ScheduledExecutorService.execute(java.lang.Runnable):void
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: org.json.JSONException.printStackTrace():void
        // invoke: com.mobileapptracker.MobileAppTracker.a():int
        // invoke: com.mobileapptracker.MobileAppTracker.a(int):void
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.remove(java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
        // invoke: java.util.concurrent.Semaphore.release():void
        // invoke: java.util.concurrent.Semaphore.release():void
    }
    private b(int):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "av"
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
    }
    static b(com.mobileapptracker.MobileAppTracker, java.lang.String):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String):void
    }
    private b(java.lang.String):void {
        // registers=5, insnsUnits=24, instructions=12, tries=0
        // const-string: "mat_log_id_install"
        // const-string: "logId"
        // field-ref: com.mobileapptracker.MobileAppTracker->m:android.content.Context
        // field-ref: com.mobileapptracker.MobileAppTracker->s:android.content.SharedPreferences
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
    }
    private b(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=21, instructions=11, tries=1
        // const-string: "UTF-8"
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.net.URLEncoder.encode(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.io.UnsupportedEncodingException.printStackTrace():void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    static c(com.mobileapptracker.MobileAppTracker):com.mobileapptracker.MATResponse {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.mobileapptracker.MobileAppTracker->b:com.mobileapptracker.MATResponse
    }
    static c(com.mobileapptracker.MobileAppTracker, java.lang.String):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.mobileapptracker.MobileAppTracker.c(java.lang.String):void
    }
    private c(java.lang.String):void {
        // registers=5, insnsUnits=24, instructions=12, tries=0
        // const-string: "mat_log_id_update"
        // const-string: "logId"
        // field-ref: com.mobileapptracker.MobileAppTracker->m:android.content.Context
        // field-ref: com.mobileapptracker.MobileAppTracker->s:android.content.SharedPreferences
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
    }
    private c():boolean {
        // registers=3, insnsUnits=26, instructions=15, tries=0
        // const-string: "connectivity"
        // type-ref: android.net.ConnectivityManager
        // field-ref: com.mobileapptracker.MobileAppTracker->m:android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.net.ConnectivityManager.getActiveNetworkInfo():android.net.NetworkInfo
        // invoke: android.net.NetworkInfo.isConnected():boolean
    }
    private d():java.lang.String {
        // registers=9, insnsUnits=222, instructions=106, tries=3
        // const-string: "http://"
        // const-string: "https://"
        // const-string: "."
        // const-string: "debug.engine.mobileapptracking.com"
        // const-string: "engine.mobileapptracking.com"
        // const-string: "/serve?s=android&ver=2.5&pn="
        // const-string: "&skip_dup=1"
        // const-string: "&debug=1"
        // const-string: "content://"
        // const-string: "/referrer_apps"
        // const-string: "publisher_package_name desc"
        // const-string: "tracking_id"
        // const-string: "UTF-8"
        // const-string: "ti"
        // const-string: "MobileAppTracker"
        // const-string: "Error reading app-to-app values"
        // const-string: "&"
        // const-string: "="
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->i:boolean
        // field-ref: com.mobileapptracker.MobileAppTracker->f:boolean
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.mobileapptracker.MobileAppTracker->e:boolean
        // field-ref: com.mobileapptracker.MobileAppTracker->f:boolean
        // field-ref: com.mobileapptracker.MobileAppTracker->m:android.content.Context
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.mobileapptracker.MobileAppTracker->p:java.util.List
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.mobileapptracker.MobileAppTracker.getAdvertiserId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.mobileapptracker.MobileAppTracker.getPackageName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.concurrent.ConcurrentHashMap.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.mobileapptracker.MobileAppTracker.getPackageName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.content.ContentResolver.query(android.net.Uri, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: java.net.URLEncoder.encode(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.io.UnsupportedEncodingException.printStackTrace():void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.database.Cursor.close():void
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
    }
    static d(com.mobileapptracker.MobileAppTracker):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.mobileapptracker.MobileAppTracker.c():boolean
    }
    static e(com.mobileapptracker.MobileAppTracker):int {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.mobileapptracker.MobileAppTracker.a():int
    }
    static f(com.mobileapptracker.MobileAppTracker):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.mobileapptracker.MobileAppTracker.b():void
    }
    public getAction():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "ac"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
    public getAdvertiserId():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "adv"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
    public getAge():int {
        // registers=3, insnsUnits=25, instructions=14, tries=0
        // const-string: "age"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
    }
    public getAltitude():double {
        // registers=3, insnsUnits=26, instructions=14, tries=0
        // const-string: "altitude"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Double.parseDouble(java.lang.String):double
    }
    public getAndroidId():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "ad"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
    public getAndroidIdMd5():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "android_id_md5"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
    public getAndroidIdSha1():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "android_id_sha1"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
    public getAndroidIdSha256():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "android_id_sha256"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
    public getAppName():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "an"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
    public getAppVersion():int {
        // registers=3, insnsUnits=25, instructions=14, tries=0
        // const-string: "av"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
    }
    public getCarrier():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "dc"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
    public getConnectionType():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "connection_type"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
    public getCountryCode():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "cc"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
    public getCurrencyCode():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "c"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
    public getDeviceBrand():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "db"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
    public getDeviceId():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "d"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
    public getDeviceModel():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "dm"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
    public getEventId():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "ei"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
    public getEventName():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "en"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
    public getEventReferrer():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "event_referrer"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
    public getGender():int {
        // registers=3, insnsUnits=25, instructions=14, tries=0
        // const-string: "gender"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
    }
    public getInstallDate():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "id"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
    public getInstallLogId():java.lang.String {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // const-string: "mat_log_id_install"
        // const-string: "logId"
        // const-string: ""
        // field-ref: com.mobileapptracker.MobileAppTracker->m:android.content.Context
        // field-ref: com.mobileapptracker.MobileAppTracker->s:android.content.SharedPreferences
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
    }
    public final getKey():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.mobileapptracker.MobileAppTracker->k:java.lang.String
    }
    public getLanguage():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "l"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
    public getLatitude():double {
        // registers=3, insnsUnits=26, instructions=14, tries=0
        // const-string: "latitude"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Double.parseDouble(java.lang.String):double
    }
    public getLongitude():double {
        // registers=3, insnsUnits=26, instructions=14, tries=0
        // const-string: "longitude"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Double.parseDouble(java.lang.String):double
    }
    public getMCC():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "mobile_country_code"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
    public getMNC():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "mobile_network_code"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
    public getMacAddress():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "ma"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
    public getMatId():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "mi"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
    public getOsId():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "oi"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
    public getOsVersion():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "ov"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
    public getPackageName():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "pn"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
    public getRefId():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "ar"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
    public getReferrer():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "ir"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
    public getRevenue():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "r"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
    public getScreenDensity():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "screen_density"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
    public getScreenSize():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "screen_layout_size"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
    public getSiteId():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "si"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
    public getTRUSTeId():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "tpid"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
    public getUpdateLogId():java.lang.String {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // const-string: "mat_log_id_update"
        // const-string: "logId"
        // const-string: ""
        // field-ref: com.mobileapptracker.MobileAppTracker->m:android.content.Context
        // field-ref: com.mobileapptracker.MobileAppTracker->s:android.content.SharedPreferences
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
    }
    public getUserAgent():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "ua"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
    public getUserId():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "ui"
        // type-ref: java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->l:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
    public isInitialized():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.mobileapptracker.MobileAppTracker->g:boolean
    }
    public setAdvertiserId(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "adv"
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
    }
    public setAge(int):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "age"
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
    }
    public setAllowDuplicates(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.mobileapptracker.MobileAppTracker->e:boolean
    }
    public setAltitude(double):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "altitude"
        // invoke: java.lang.Double.toString(double):java.lang.String
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
    }
    public setAppAdTracking(boolean):void {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // const-string: "app_ad_tracking"
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
    }
    public setCurrencyCode(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "c"
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
    }
    public setDebugMode(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.mobileapptracker.MobileAppTracker->f:boolean
    }
    public setEventId(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "ei"
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
    }
    public setEventName(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "en"
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
    }
    public setEventReferrer(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "event_referrer"
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
    }
    public setGender(int):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "gender"
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
    }
    public setHttpsEncryption(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.mobileapptracker.MobileAppTracker->i:boolean
    }
    public setKey(java.lang.String):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // const-string: "heF9BATUfWuISyO8"
        // type-ref: com.mobileapptracker.Encryption
        // field-ref: com.mobileapptracker.MobileAppTracker->k:java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->n:com.mobileapptracker.Encryption
        // invoke: com.mobileapptracker.Encryption.<init>(java.lang.String, java.lang.String):void
    }
    public setLatitude(double):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "latitude"
        // invoke: java.lang.Double.toString(double):java.lang.String
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
    }
    public setLongitude(double):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "longitude"
        // invoke: java.lang.Double.toString(double):java.lang.String
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
    }
    public setMATResponse(com.mobileapptracker.MATResponse):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.mobileapptracker.MobileAppTracker->b:com.mobileapptracker.MATResponse
    }
    public setOsId(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "oi"
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
    }
    public setPackageName(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "pn"
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
    }
    public setRefId(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "ar"
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
    }
    public setReferrer(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "ir"
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
    }
    public setRevenue(double):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "r"
        // invoke: java.lang.Double.toString(double):java.lang.String
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
    }
    public setSiteId(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "si"
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
    }
    public setTRUSTeId(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "tpid"
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
    }
    public setTracking(java.lang.String, java.lang.String, java.lang.String, java.lang.String, boolean):java.lang.String {
        // registers=10, insnsUnits=178, instructions=81, tries=2
        // const-string: "https://engine.mobileapptracking.com/serve?action=click&sdk=android"
        // const-string: "&publisher_advertiser_id="
        // const-string: "&package_name="
        // const-string: "&publisher_id="
        // const-string: "&campaign_id="
        // const-string: "&response_format=json"
        // const-string: "MobileAppTracker"
        // const-string: "tracking_id"
        // const-string: ""
        // const-string: "url"
        // const-string: "Unable to get tracking ID or redirect url from app-to-app tracking"
        // const-string: "publisher_package_name"
        // const-string: "content://"
        // const-string: "/referrer_apps"
        // const-string: "android.intent.action.VIEW"
        // const-string: "Unable to start activity to open "
        // type-ref: java.lang.StringBuilder
        // type-ref: android.content.ContentValues
        // type-ref: java.lang.StringBuilder
        // type-ref: android.content.Intent
        // type-ref: java.lang.StringBuilder
        // field-ref: com.mobileapptracker.MobileAppTracker->c:com.mobileapptracker.UrlRequester
        // field-ref: com.mobileapptracker.MobileAppTracker->m:android.content.Context
        // field-ref: com.mobileapptracker.MobileAppTracker->m:android.content.Context
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.mobileapptracker.UrlRequester.requestUrl(java.lang.String, org.json.JSONObject):org.json.JSONObject
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.content.ContentValues.<init>():void
        // invoke: com.mobileapptracker.MobileAppTracker.getPackageName():java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.content.ContentResolver.insert(android.net.Uri, android.content.ContentValues):android.net.Uri
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.content.Intent.<init>(java.lang.String, android.net.Uri):void
        // invoke: android.content.Intent.addFlags(int):android.content.Intent
        // invoke: android.content.Context.startActivity(android.content.Intent):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    public setUseAndroidIdMd5():void {
        // registers=4, insnsUnits=31, instructions=15, tries=0
        // const-string: "android_id"
        // const-string: "android_id_md5"
        // const-string: "ad"
        // const-string: ""
        // field-ref: com.mobileapptracker.MobileAppTracker->n:com.mobileapptracker.Encryption
        // field-ref: com.mobileapptracker.MobileAppTracker->m:android.content.Context
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.Settings$Secure.getString(android.content.ContentResolver, java.lang.String):java.lang.String
        // invoke: com.mobileapptracker.Encryption.md5(java.lang.String):java.lang.String
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
    }
    public setUseAndroidIdSha1():void {
        // registers=4, insnsUnits=31, instructions=15, tries=0
        // const-string: "android_id"
        // const-string: "android_id_sha1"
        // const-string: "ad"
        // const-string: ""
        // field-ref: com.mobileapptracker.MobileAppTracker->n:com.mobileapptracker.Encryption
        // field-ref: com.mobileapptracker.MobileAppTracker->m:android.content.Context
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.Settings$Secure.getString(android.content.ContentResolver, java.lang.String):java.lang.String
        // invoke: com.mobileapptracker.Encryption.sha1(java.lang.String):java.lang.String
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
    }
    public setUseAndroidIdSha256():void {
        // registers=4, insnsUnits=31, instructions=15, tries=0
        // const-string: "android_id"
        // const-string: "android_id_sha256"
        // const-string: "ad"
        // const-string: ""
        // field-ref: com.mobileapptracker.MobileAppTracker->n:com.mobileapptracker.Encryption
        // field-ref: com.mobileapptracker.MobileAppTracker->m:android.content.Context
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.Settings$Secure.getString(android.content.ContentResolver, java.lang.String):java.lang.String
        // invoke: com.mobileapptracker.Encryption.sha256(java.lang.String):java.lang.String
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
    }
    public setUserId(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "ui"
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
    }
    public trackAction(java.lang.String):int {
        // registers=10, insnsUnits=13, instructions=10, tries=0
        // invoke: com.mobileapptracker.MobileAppTracker.a(java.lang.String, java.lang.String, double, java.lang.String, java.lang.String, java.lang.String):int
    }
    public trackAction(java.lang.String, double):int {
        // registers=12, insnsUnits=12, instructions=10, tries=0
        // invoke: com.mobileapptracker.MobileAppTracker.a(java.lang.String, java.lang.String, double, java.lang.String, java.lang.String, java.lang.String):int
    }
    public trackAction(java.lang.String, double, java.lang.String):int {
        // registers=13, insnsUnits=12, instructions=10, tries=0
        // invoke: com.mobileapptracker.MobileAppTracker.a(java.lang.String, java.lang.String, double, java.lang.String, java.lang.String, java.lang.String):int
    }
    public trackAction(java.lang.String, double, java.lang.String, java.lang.String, java.lang.String):int {
        // registers=15, insnsUnits=12, instructions=10, tries=0
        // invoke: com.mobileapptracker.MobileAppTracker.a(java.lang.String, java.lang.String, double, java.lang.String, java.lang.String, java.lang.String):int
    }
    public trackAction(java.lang.String, com.mobileapptracker.MATEventItem):int {
        // registers=12, insnsUnits=28, instructions=16, tries=0
        // type-ref: org.json.JSONArray
        // invoke: org.json.JSONArray.<init>():void
        // invoke: com.mobileapptracker.MATEventItem.toJSON():org.json.JSONObject
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: org.json.JSONArray.toString():java.lang.String
        // invoke: com.mobileapptracker.MobileAppTracker.a(java.lang.String, java.lang.String, double, java.lang.String, java.lang.String, java.lang.String):int
    }
    public trackAction(java.lang.String, com.mobileapptracker.MATEventItem, java.lang.String, java.lang.String):int {
        // registers=14, insnsUnits=28, instructions=16, tries=0
        // type-ref: org.json.JSONArray
        // invoke: org.json.JSONArray.<init>():void
        // invoke: com.mobileapptracker.MATEventItem.toJSON():org.json.JSONObject
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: org.json.JSONArray.toString():java.lang.String
        // invoke: com.mobileapptracker.MobileAppTracker.a(java.lang.String, java.lang.String, double, java.lang.String, java.lang.String, java.lang.String):int
    }
    public trackAction(java.lang.String, java.util.List):int {
        // registers=14, insnsUnits=44, instructions=25, tries=0
        // type-ref: org.json.JSONArray
        // type-ref: com.mobileapptracker.MATEventItem
        // invoke: org.json.JSONArray.<init>():void
        // invoke: java.util.List.size():int
        // invoke: org.json.JSONArray.toString():java.lang.String
        // invoke: com.mobileapptracker.MobileAppTracker.a(java.lang.String, java.lang.String, double, java.lang.String, java.lang.String, java.lang.String):int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.mobileapptracker.MATEventItem.toJSON():org.json.JSONObject
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
    }
    public trackAction(java.lang.String, java.util.List, java.lang.String, java.lang.String):int {
        // registers=16, insnsUnits=44, instructions=25, tries=0
        // type-ref: org.json.JSONArray
        // type-ref: com.mobileapptracker.MATEventItem
        // invoke: org.json.JSONArray.<init>():void
        // invoke: java.util.List.size():int
        // invoke: org.json.JSONArray.toString():java.lang.String
        // invoke: com.mobileapptracker.MobileAppTracker.a(java.lang.String, java.lang.String, double, java.lang.String, java.lang.String, java.lang.String):int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.mobileapptracker.MATEventItem.toJSON():org.json.JSONObject
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
    }
    public trackInstall():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.mobileapptracker.MobileAppTracker->m:android.content.Context
        // invoke: com.mobileapptracker.MobileAppTracker.trackInstall(android.content.Context):int
    }
    public trackInstall(android.content.Context):int {
        // registers=12, insnsUnits=191, instructions=103, tries=2
        // const-string: "mat_install"
        // const-string: "install"
        // const-string: ""
        // const-string: ""
        // const-string: "mat_app_version"
        // const-string: "version"
        // const-string: ""
        // const-string: "MobileAppTracker"
        // const-string: "App version has changed since last trackInstall, sending update to server"
        // const-string: "update"
        // const-string: "version"
        // const-string: "MobileAppTracker"
        // const-string: "Install has been tracked before"
        // const-string: "mat_install"
        // const-string: "install"
        // const-string: "installed"
        // const-string: "mat_app_version"
        // const-string: "version"
        // const-string: "install"
        // field-ref: com.mobileapptracker.MobileAppTracker->s:android.content.SharedPreferences
        // field-ref: com.mobileapptracker.MobileAppTracker->j:java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->s:android.content.SharedPreferences
        // field-ref: com.mobileapptracker.MobileAppTracker->f:boolean
        // field-ref: com.mobileapptracker.MobileAppTracker->s:android.content.SharedPreferences
        // field-ref: com.mobileapptracker.MobileAppTracker->f:boolean
        // field-ref: com.mobileapptracker.MobileAppTracker->s:android.content.SharedPreferences
        // field-ref: com.mobileapptracker.MobileAppTracker->s:android.content.SharedPreferences
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: com.mobileapptracker.MobileAppTracker.getAppVersion():int
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.mobileapptracker.MobileAppTracker.a(java.lang.String, java.lang.String, double, java.lang.String, java.lang.String, java.lang.String):int
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: com.mobileapptracker.MobileAppTracker.getAppVersion():int
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: com.mobileapptracker.MobileAppTracker.getAppVersion():int
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
        // invoke: com.mobileapptracker.MobileAppTracker.a(java.lang.String, java.lang.String, double, java.lang.String, java.lang.String, java.lang.String):int
    }
    public trackPurchase(java.lang.String, int, double, java.lang.String):int {
        // registers=15, insnsUnits=21, instructions=14, tries=0
        // const-string: "android_purchase_status"
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: com.mobileapptracker.MobileAppTracker.b(java.lang.String, java.lang.String):void
        // invoke: com.mobileapptracker.MobileAppTracker.a(java.lang.String, java.lang.String, double, java.lang.String, java.lang.String, java.lang.String):int
    }
    public trackUpdate():int {
        // registers=16, insnsUnits=177, instructions=92, tries=0
        // const-string: "mat_install"
        // const-string: "install"
        // const-string: ""
        // const-string: "mat_app_version"
        // const-string: "version"
        // const-string: "MobileAppTracker"
        // const-string: "App version has changed since last trackInstall, sending update to server"
        // const-string: "update"
        // const-string: "Update has been tracked before"
        // const-string: "installed"
        // const-string: "update"
        // field-ref: com.mobileapptracker.MobileAppTracker->m:android.content.Context
        // field-ref: com.mobileapptracker.MobileAppTracker->s:android.content.SharedPreferences
        // field-ref: com.mobileapptracker.MobileAppTracker->j:java.lang.String
        // field-ref: com.mobileapptracker.MobileAppTracker->m:android.content.Context
        // field-ref: com.mobileapptracker.MobileAppTracker->s:android.content.SharedPreferences
        // field-ref: com.mobileapptracker.MobileAppTracker->f:boolean
        // field-ref: com.mobileapptracker.MobileAppTracker->s:android.content.SharedPreferences
        // field-ref: com.mobileapptracker.MobileAppTracker->f:boolean
        // field-ref: com.mobileapptracker.MobileAppTracker->m:android.content.Context
        // field-ref: com.mobileapptracker.MobileAppTracker->s:android.content.SharedPreferences
        // field-ref: com.mobileapptracker.MobileAppTracker->m:android.content.Context
        // field-ref: com.mobileapptracker.MobileAppTracker->s:android.content.SharedPreferences
        // field-ref: com.mobileapptracker.MobileAppTracker->j:java.lang.String
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: com.mobileapptracker.MobileAppTracker.getAppVersion():int
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.mobileapptracker.MobileAppTracker.a(java.lang.String, java.lang.String, double, java.lang.String, java.lang.String, java.lang.String):int
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: com.mobileapptracker.MobileAppTracker.getAppVersion():int
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: com.mobileapptracker.MobileAppTracker.getAppVersion():int
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
        // invoke: com.mobileapptracker.MobileAppTracker.a(java.lang.String, java.lang.String, double, java.lang.String, java.lang.String, java.lang.String):int
    }
}
