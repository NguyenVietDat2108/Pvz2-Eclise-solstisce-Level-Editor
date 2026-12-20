package com.applovin.impl.sdk.utils;
// from classes.dex
public abstract class Utils {
    public static final java.lang.String MACRO_CLCODE;
    public static final java.lang.String MACRO_CLICK_X;
    public static final java.lang.String MACRO_CLICK_Y;
    private static final java.lang.String MACRO_EVENT_ID;
    public static final java.lang.String MACRO_IS_VIDEO_CLICK;
    public static final java.lang.String MACRO_SCREEN_HEIGHT;
    public static final java.lang.String MACRO_SCREEN_WIDTH;
    private static final java.lang.String PLACEMENT_MACRO;
    public static final java.lang.String PLAY_STORE_PACKAGE_NAME;
    public static final java.lang.String PLAY_STORE_SCHEME;
    public static final java.lang.String SHOWN_OUT_OF_CONTEXT_MACRO;
    private static final java.lang.String TAG;
    public static java.lang.Boolean isExoPlayerEligible;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static bitMaskContainsFlag(long, long):boolean {
        // registers=5, insnsUnits=11, instructions=8, tries=0
    }
    public static checkCachedResourcesExist(boolean, com.applovin.impl.sdk.a.g, com.applovin.impl.sdk.k, android.content.Context):java.util.List {
        // registers=11, insnsUnits=131, instructions=61, tries=0
        // const-string: "Utils"
        // const-string: "Cached HTML asset missing: "
        // const-string: "Cached video missing: "
        // type-ref: com.applovin.impl.a.a
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: android.net.Uri
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.applovin.impl.sdk.a.g.A():java.util.List
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.k.Y():com.applovin.impl.sdk.p
        // invoke: android.net.Uri.getLastPathSegment():java.lang.String
        // invoke: com.applovin.impl.sdk.p.b(java.lang.String, android.content.Context):boolean
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.applovin.impl.sdk.a.g.h():android.net.Uri
        // invoke: com.applovin.impl.sdk.k.Y():com.applovin.impl.sdk.p
        // invoke: android.net.Uri.getLastPathSegment():java.lang.String
        // invoke: com.applovin.impl.sdk.p.b(java.lang.String, android.content.Context):boolean
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public static checkClassExistence(java.lang.String):boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=1
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
    }
    public static checkClassesExistence(java.util.List):boolean {
        // registers=2, insnsUnits=26, instructions=15, tries=0
        // type-ref: java.lang.String
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.Utils.checkClassExistence(java.lang.String):boolean
    }
    public static checkExoPlayerEligibility(com.applovin.impl.sdk.k):boolean {
        // registers=4, insnsUnits=62, instructions=33, tries=0
        // const-string: "com.google.android.exoplayer2.ui.PlayerView"
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // field-ref: com.applovin.impl.sdk.utils.Utils->isExoPlayerEligible:java.lang.Boolean
        // field-ref: com.applovin.impl.sdk.c.b->cL:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.c.b->cK:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.utils.Utils->isExoPlayerEligible:java.lang.Boolean
        // field-ref: com.applovin.impl.sdk.utils.Utils->isExoPlayerEligible:java.lang.Boolean
        // invoke: com.applovin.impl.sdk.utils.Utils.tryToGetExoPlayerVersionCode():int
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.applovin.impl.sdk.utils.Utils.checkClassExistence(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static close(java.io.Closeable, com.applovin.impl.sdk.k):void {
        // registers=5, insnsUnits=37, instructions=18, tries=1
        // const-string: "Unable to close stream: "
        // const-string: "Utils"
        // type-ref: java.lang.StringBuilder
        // invoke: java.io.Closeable.close():void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public static disconnect(java.net.HttpURLConnection, com.applovin.impl.sdk.k):void {
        // registers=5, insnsUnits=37, instructions=18, tries=1
        // const-string: "Unable to disconnect connection: "
        // const-string: "Utils"
        // type-ref: java.lang.StringBuilder
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public static encodeUrlMap(java.util.Map, boolean):java.lang.String {
        // registers=4, insnsUnits=89, instructions=43, tries=0
        // const-string: "&"
        // const-string: ""
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.TreeMap
        // type-ref: com.applovin.impl.sdk.utils.Utils$1
        // type-ref: java.util.Map$Entry
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.sdk.utils.Utils$1.<init>():void
        // invoke: java.util.TreeMap.<init>(java.util.Comparator):void
        // invoke: java.util.Map.putAll(java.util.Map):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.length():int
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private static floatToLong(float):long {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: java.lang.Math.round(float):int
    }
    private static generateClassesList(java.util.List, com.applovin.impl.sdk.k):java.util.List {
        // registers=7, insnsUnits=65, instructions=32, tries=1
        // const-string: "Failed to create class for name: "
        // const-string: "Utils"
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
    }
    public static getAlwaysFinishActivitiesSetting(android.content.Context):int {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // const-string: "always_finish_activities"
        // invoke: com.applovin.impl.sdk.utils.f.b():boolean
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.Settings$System.getInt(android.content.ContentResolver, java.lang.String, int):int
    }
    public static getAndroidOSInfo():java.lang.String {
        // registers=3, insnsUnits=53, instructions=24, tries=1
        // const-string: " ("
        // const-string: " - API "
        // const-string: ")"
        // const-string: "Utils"
        // const-string: "Unable to get Android OS info"
        // const-string: ""
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Build$VERSION->RELEASE:java.lang.String
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.utils.Utils.getAndroidSdkCodename():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public static getAndroidSdkCodename():java.lang.String {
        // registers=6, insnsUnits=40, instructions=23, tries=1
        // const-string: "Utils"
        // const-string: "Unable to get Android SDK codename"
        // const-string: ""
        // type-ref: android.os.Build$VERSION_CODES
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.lang.Class.getFields():java.lang.reflect.Field[]
        // invoke: java.lang.reflect.Field.getInt(java.lang.Object):int
        // invoke: java.lang.reflect.Field.getName():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public static getBooleanForProbability(int):boolean {
        // registers=6, insnsUnits=23, instructions=15, tries=0
        // invoke: java.lang.Math.random():double
    }
    public static getField(java.lang.Class, java.lang.String):java.lang.reflect.Field {
        // registers=2, insnsUnits=18, instructions=11, tries=1
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.Class.getSuperclass():java.lang.Class
        // invoke: com.applovin.impl.sdk.utils.Utils.getField(java.lang.Class, java.lang.String):java.lang.reflect.Field
    }
    public static getMetaData(com.applovin.sdk.AppLovinSdkSettings):java.util.Map {
        // registers=3, insnsUnits=25, instructions=14, tries=1
        // const-string: "metaData"
        // type-ref: java.util.Map
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.applovin.impl.sdk.utils.Utils.getField(java.lang.Class, java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
    }
    public static getOrientation(android.content.Context):int {
        // registers=1, insnsUnits=19, instructions=11, tries=0
        // field-ref: android.content.res.Configuration->orientation:int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
    }
    public static getPostbacks(java.lang.String, org.json.JSONObject, java.lang.String, java.lang.String, com.applovin.impl.sdk.k):java.util.List {
        // registers=11, insnsUnits=11, instructions=9, tries=0
        // invoke: com.applovin.impl.sdk.utils.Utils.getPostbacks(java.lang.String, org.json.JSONObject, java.lang.String, java.util.Map, java.lang.String, com.applovin.impl.sdk.k):java.util.List
    }
    public static getPostbacks(java.lang.String, org.json.JSONObject, java.lang.String, java.lang.String, java.util.Map, com.applovin.impl.sdk.k):java.util.List {
        // registers=14, insnsUnits=16, instructions=12, tries=0
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: com.applovin.impl.sdk.utils.Utils.getPostbacks(java.lang.String, org.json.JSONObject, java.lang.String, java.util.Map, java.lang.String, java.util.Map, boolean, com.applovin.impl.sdk.k):java.util.List
    }
    public static getPostbacks(java.lang.String, org.json.JSONObject, java.lang.String, java.util.Map, java.lang.String, com.applovin.impl.sdk.k):java.util.List {
        // registers=14, insnsUnits=13, instructions=11, tries=0
        // invoke: com.applovin.impl.sdk.utils.Utils.getPostbacks(java.lang.String, org.json.JSONObject, java.lang.String, java.util.Map, java.lang.String, java.util.Map, boolean, com.applovin.impl.sdk.k):java.util.List
    }
    public static getPostbacks(java.lang.String, org.json.JSONObject, java.lang.String, java.util.Map, java.lang.String, java.util.Map, boolean, com.applovin.impl.sdk.k):java.util.List {
        // registers=16, insnsUnits=26, instructions=17, tries=0
        // const-string: "{CLCODE}"
        // type-ref: java.util.HashMap
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.Utils.getPostbacks(java.lang.String, org.json.JSONObject, java.util.Map, java.lang.String, java.util.Map, boolean, com.applovin.impl.sdk.k):java.util.List
    }
    public static getPostbacks(java.lang.String, org.json.JSONObject, java.util.Map, java.lang.String, com.applovin.impl.sdk.k):java.util.List {
        // registers=11, insnsUnits=11, instructions=9, tries=0
        // invoke: com.applovin.impl.sdk.utils.Utils.getPostbacks(java.lang.String, org.json.JSONObject, java.util.Map, java.lang.String, java.util.Map, com.applovin.impl.sdk.k):java.util.List
    }
    public static getPostbacks(java.lang.String, org.json.JSONObject, java.util.Map, java.lang.String, java.util.Map, com.applovin.impl.sdk.k):java.util.List {
        // registers=13, insnsUnits=12, instructions=10, tries=0
        // invoke: com.applovin.impl.sdk.utils.Utils.getPostbacks(java.lang.String, org.json.JSONObject, java.util.Map, java.lang.String, java.util.Map, boolean, com.applovin.impl.sdk.k):java.util.List
    }
    public static getPostbacks(java.lang.String, org.json.JSONObject, java.util.Map, java.lang.String, java.util.Map, boolean, com.applovin.impl.sdk.k):java.util.List {
        // registers=11, insnsUnits=104, instructions=51, tries=1
        // const-string: "Utils"
        // const-string: "Failed to create and add postback url."
        // type-ref: org.json.JSONObject
        // type-ref: java.util.ArrayList
        // type-ref: com.applovin.impl.sdk.d.a
        // type-ref: java.lang.String
        // type-ref: com.applovin.impl.sdk.d.a
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONObject(org.json.JSONObject, java.lang.String, org.json.JSONObject):org.json.JSONObject
        // invoke: org.json.JSONObject.length():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.d.a.<init>(java.lang.String, java.lang.String, java.util.Map, boolean):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: org.json.JSONObject.length():int
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.replace(java.lang.String, java.util.Map):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.applovin.impl.sdk.utils.StringUtils.replace(java.lang.String, java.util.Map):java.lang.String
        // invoke: com.applovin.impl.sdk.d.a.<init>(java.lang.String, java.lang.String, java.util.Map, boolean):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public static getRootView(android.view.View):android.view.View {
        // registers=2, insnsUnits=22, instructions=13, tries=0
        // invoke: android.view.View.getRootView():android.view.View
        // invoke: android.view.View.findViewById(int):android.view.View
    }
    public static getRotation(android.content.Context):int {
        // registers=2, insnsUnits=21, instructions=12, tries=0
        // const-string: "window"
        // type-ref: android.view.WindowManager
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.view.WindowManager.getDefaultDisplay():android.view.Display
        // invoke: android.view.Display.getRotation():int
    }
    public static getSafedkSdkKey():java.lang.String {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // const-string: "getSdkKey"
        // invoke: com.applovin.impl.sdk.utils.Utils.getSafedkString(java.lang.String):java.lang.String
    }
    private static getSafedkString(java.lang.String):java.lang.String {
        // registers=4, insnsUnits=33, instructions=19, tries=2
        // const-string: "com.applovin.quality.AppLovinQualityService"
        // const-string: "com.safedk.android.SafeDK"
        // const-string: ""
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
    }
    public static getSafedkVersion():java.lang.String {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // const-string: "getVersion"
        // invoke: com.applovin.impl.sdk.utils.Utils.getSafedkString(java.lang.String):java.lang.String
    }
    public static getServerAdjustedUnixTimestampMillis(com.applovin.impl.sdk.k):long {
        // registers=9, insnsUnits=41, instructions=22, tries=0
        // type-ref: java.lang.Long
        // type-ref: java.lang.Long
        // field-ref: com.applovin.impl.sdk.c.b->er:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.c.b->es:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: java.lang.System.currentTimeMillis():long
    }
    public static getString(java.lang.Class, java.lang.String):java.lang.String {
        // registers=3, insnsUnits=17, instructions=10, tries=1
        // type-ref: java.lang.String
        // invoke: com.applovin.impl.sdk.utils.Utils.getField(java.lang.Class, java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
    }
    public static getUserEngagementSdkVersion():java.lang.String {
        // registers=4, insnsUnits=28, instructions=16, tries=1
        // const-string: "com.applovin.sdk.userengagement.impl.api.AppLovinUserEngagementSdkImpl"
        // const-string: "getVersion"
        // const-string: ""
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
    }
    public static getVideoCompletionPercent(org.json.JSONObject):int {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // const-string: "video_completion_percent"
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getInt(org.json.JSONObject, java.lang.String, int):int
    }
    public static getZone(org.json.JSONObject, com.applovin.impl.sdk.k):com.applovin.impl.sdk.a.d {
        // registers=5, insnsUnits=32, instructions=17, tries=0
        // const-string: "ad_size"
        // const-string: "ad_type"
        // const-string: "zone_id"
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.sdk.AppLovinAdSize.fromString(java.lang.String):com.applovin.sdk.AppLovinAdSize
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.sdk.AppLovinAdType.fromString(java.lang.String):com.applovin.sdk.AppLovinAdType
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.a.d.a(com.applovin.sdk.AppLovinAdSize, com.applovin.sdk.AppLovinAdType, java.lang.String):com.applovin.impl.sdk.a.d
    }
    public static gzip(byte[]):byte[] {
        // registers=3, insnsUnits=30, instructions=16, tries=0
        // type-ref: java.io.ByteArrayOutputStream
        // type-ref: java.util.zip.GZIPOutputStream
        // invoke: java.io.ByteArrayOutputStream.<init>(int):void
        // invoke: java.util.zip.GZIPOutputStream.<init>(java.io.OutputStream):void
        // invoke: java.util.zip.GZIPOutputStream.write(byte[]):void
        // invoke: java.util.zip.GZIPOutputStream.close():void
        // invoke: java.io.ByteArrayOutputStream.toByteArray():byte[]
    }
    public static hasAndroidCoreJsonLibrary(com.applovin.impl.sdk.k):boolean {
        // registers=4, insnsUnits=28, instructions=16, tries=1
        // const-string: "Utils"
        // const-string: "Failed to wrap JSONObject with exception"
        // field-ref: org.json.JSONObject->NULL:java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.f.c():boolean
        // invoke: org.json.JSONObject.wrap(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.a(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public static isAppLovinTestEnvironment(android.content.Context):boolean {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // const-string: "applovin.sdk.is_test_environment"
        // invoke: com.applovin.impl.sdk.utils.c.a(android.content.Context):com.applovin.impl.sdk.utils.c
        // invoke: com.applovin.impl.sdk.utils.c.a(java.lang.String):boolean
    }
    public static isBML(com.applovin.sdk.AppLovinAdSize):boolean {
        // registers=2, insnsUnits=21, instructions=13, tries=0
        // field-ref: com.applovin.sdk.AppLovinAdSize->BANNER:com.applovin.sdk.AppLovinAdSize
        // field-ref: com.applovin.sdk.AppLovinAdSize->MREC:com.applovin.sdk.AppLovinAdSize
        // field-ref: com.applovin.sdk.AppLovinAdSize->LEADER:com.applovin.sdk.AppLovinAdSize
        // field-ref: com.applovin.sdk.AppLovinAdSize->CROSS_PROMO:com.applovin.sdk.AppLovinAdSize
    }
    public static isCurrentProcessInForeground():boolean {
        // registers=4, insnsUnits=34, instructions=19, tries=1
        // const-string: "Utils"
        // const-string: "Exception thrown while getting memory state."
        // type-ref: android.app.ActivityManager$RunningAppProcessInfo
        // field-ref: android.app.ActivityManager$RunningAppProcessInfo->importance:int
        // field-ref: android.app.ActivityManager$RunningAppProcessInfo->importance:int
        // invoke: android.app.ActivityManager$RunningAppProcessInfo.<init>():void
        // invoke: android.app.ActivityManager.getMyMemoryState(android.app.ActivityManager$RunningAppProcessInfo):void
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public static isDomainWhitelisted(java.lang.String, java.util.List):boolean {
        // registers=3, insnsUnits=26, instructions=15, tries=0
        // type-ref: java.lang.String
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
    }
    public static isMainThread():boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
    }
    public static isProguardRulesOmitted():boolean {
        // registers=1, insnsUnits=9, instructions=6, tries=1
        // const-string: "com.applovin.sdk.AppLovinSdk"
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
    }
    public static isPubInDebugMode(android.content.Context):boolean {
        // registers=1, insnsUnits=14, instructions=9, tries=0
        // field-ref: android.content.pm.ApplicationInfo->flags:int
        // invoke: android.content.Context.getApplicationInfo():android.content.pm.ApplicationInfo
    }
    public static isTestApp(android.content.Context):boolean {
        // registers=2, insnsUnits=25, instructions=15, tries=0
        // const-string: "com.revolverolver.fliptrickster"
        // const-string: "com.mindstormstudios.idlemakeover"
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public static isVPNConnected():boolean {
        // registers=3, insnsUnits=56, instructions=30, tries=1
        // const-string: "tun"
        // const-string: "ppp"
        // const-string: "ipsec"
        // const-string: "Utils"
        // const-string: "Unable to check Network Interfaces"
        // type-ref: java.net.NetworkInterface
        // invoke: java.net.NetworkInterface.getNetworkInterfaces():java.util.Enumeration
        // invoke: java.util.Enumeration.hasMoreElements():boolean
        // invoke: java.util.Enumeration.nextElement():java.lang.Object
        // invoke: java.net.NetworkInterface.getDisplayName():java.lang.String
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public static isVerboseLoggingConfigured():boolean {
        // registers=2, insnsUnits=19, instructions=11, tries=0
        // const-string: "applovin.sdk.verbose_logging"
        // invoke: com.applovin.impl.sdk.k.K():android.content.Context
        // invoke: com.applovin.impl.sdk.utils.c.a(android.content.Context):com.applovin.impl.sdk.utils.c
        // invoke: com.applovin.impl.sdk.utils.c.a(java.lang.String):boolean
    }
    public static isVerboseLoggingEnabled(android.content.Context):boolean {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // const-string: "applovin.sdk.verbose_logging"
        // invoke: com.applovin.impl.sdk.k.K():android.content.Context
        // invoke: com.applovin.impl.sdk.utils.c.a(android.content.Context):com.applovin.impl.sdk.utils.c
        // invoke: com.applovin.impl.sdk.utils.c.a(java.lang.String, boolean):boolean
    }
    public static isViewInChildView(android.view.View, android.view.View):boolean {
        // registers=6, insnsUnits=33, instructions=20, tries=0
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.ViewGroup
        // invoke: android.view.ViewGroup.getChildCount():int
        // invoke: android.view.ViewGroup.getChildAt(int):android.view.View
        // invoke: com.applovin.impl.sdk.utils.Utils.isViewInChildView(android.view.View, android.view.View):boolean
    }
    public static isViewInTopActivity(android.view.View, android.app.Activity):boolean {
        // registers=4, insnsUnits=36, instructions=20, tries=0
        // invoke: android.app.Activity.getWindow():android.view.Window
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: com.applovin.impl.sdk.utils.Utils.isViewInChildView(android.view.View, android.view.View):boolean
        // invoke: android.app.Activity.findViewById(int):android.view.View
        // invoke: android.view.View.getRootView():android.view.View
    }
    public static maybeHandleNoFillResponseForPublisher(java.lang.String, com.applovin.mediation.MaxAdFormat, org.json.JSONObject, com.applovin.impl.sdk.k):void {
        // registers=6, insnsUnits=93, instructions=40, tries=0
        // const-string: "no_fill_reason"
        // const-string: "\n**************************************************\nNO FILL received:\n..ID: \""
        // const-string: "\"\n..FORMAT: \""
        // const-string: "\"\n..SDK KEY: \""
        // const-string: "\"\n..PACKAGE NAME: \""
        // const-string: "\"\n..Reason: "
        // const-string: "\n**************************************************\n"
        // const-string: "AppLovinSdk"
        // type-ref: java.lang.Object
        // type-ref: java.lang.StringBuilder
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getObject(org.json.JSONObject, java.lang.String, java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.mediation.MaxAdFormat.getLabel():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.k.x():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.k.J():android.content.Context
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
    }
    public static maybeRetrieveNonDummyAd(com.applovin.sdk.AppLovinAd, com.applovin.impl.sdk.k):com.applovin.sdk.AppLovinAd {
        // registers=5, insnsUnits=61, instructions=29, tries=0
        // const-string: "Dequeued ad for dummy ad: "
        // const-string: "Utils"
        // type-ref: com.applovin.impl.sdk.a.h
        // type-ref: com.applovin.impl.sdk.a.h
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.sdk.AppLovinAdBase
        // invoke: com.applovin.impl.sdk.k.t():com.applovin.impl.sdk.AppLovinAdServiceImpl
        // invoke: com.applovin.impl.sdk.a.h.getAdZone():com.applovin.impl.sdk.a.d
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.dequeueAd(com.applovin.impl.sdk.a.d):com.applovin.sdk.AppLovinAd
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.a.h.a(com.applovin.sdk.AppLovinAd):void
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.setDummyAd(com.applovin.impl.sdk.a.h):void
        // invoke: com.applovin.impl.sdk.a.h.a():com.applovin.sdk.AppLovinAd
    }
    public static millisToSeconds(long):double {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // invoke: java.lang.Double.isNaN(double):boolean
    }
    public static objectIsOfType(java.lang.Object, java.util.List, com.applovin.impl.sdk.k):boolean {
        // registers=7, insnsUnits=154, instructions=77, tries=0
        // const-string: "Utils"
        // const-string: "Invalid key type used. Map keys should be of type String."
        // const-string: "Object '"
        // const-string: "' does not match any of the required types '"
        // const-string: "'."
        // type-ref: java.lang.Class
        // type-ref: java.util.Map
        // type-ref: java.util.Map
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.util.List
        // type-ref: java.util.List
        // type-ref: java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.utils.Utils.generateClassesList(java.util.List, com.applovin.impl.sdk.k):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Class.isInstance(java.lang.Object):boolean
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.Utils.objectIsOfType(java.lang.Object, java.util.List, com.applovin.impl.sdk.k):boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.Utils.objectIsOfType(java.lang.Object, java.util.List, com.applovin.impl.sdk.k):boolean
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
    }
    public static openUri(android.content.Context, android.net.Uri, com.applovin.impl.sdk.k):boolean {
        // registers=6, insnsUnits=88, instructions=41, tries=1
        // const-string: "android.intent.action.VIEW"
        // const-string: "market"
        // const-string: "com.android.vending"
        // const-string: "Unable to open \""
        // const-string: "\"."
        // const-string: "Utils"
        // type-ref: android.content.Intent
        // type-ref: android.app.Activity
        // type-ref: java.lang.StringBuilder
        // invoke: android.content.Intent.<init>(java.lang.String, android.net.Uri):void
        // invoke: android.content.Intent.setFlags(int):android.content.Intent
        // invoke: android.content.Intent.getScheme():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: com.applovin.impl.sdk.k.ab():com.applovin.impl.sdk.v
        // invoke: com.applovin.impl.sdk.v.b():void
        // invoke: android.content.Context.startActivity(android.content.Intent):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: com.applovin.impl.sdk.k.ab():com.applovin.impl.sdk.v
        // invoke: com.applovin.impl.sdk.v.c():void
    }
    public static parseColor(java.lang.String):long {
        // registers=3, insnsUnits=18, instructions=9, tries=1
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: android.graphics.Color.parseColor(java.lang.String):int
    }
    public static putObjectForStringIfValid(java.lang.String, java.lang.String, java.util.Map):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static renameKeyInObjectMap(java.lang.String, java.lang.String, java.util.Map):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
    public static replaceCommonMacros(java.lang.String):java.lang.String {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: com.applovin.impl.sdk.utils.Utils.replaceCommonMacros(boolean, java.lang.String):java.lang.String
    }
    public static replaceCommonMacros(boolean, java.lang.String):java.lang.String {
        // registers=4, insnsUnits=19, instructions=10, tries=0
        // const-string: "{PLACEMENT}"
        // const-string: ""
        // const-string: "{SOC}"
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: java.lang.String.valueOf(boolean):java.lang.String
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
    }
    public static retrieveLauncherActivityFullyQualifiedName(android.content.Context):java.lang.String {
        // registers=3, insnsUnits=42, instructions=22, tries=0
        // const-string: "android.intent.action.MAIN"
        // type-ref: android.content.Intent
        // type-ref: android.content.pm.ResolveInfo
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->name:java.lang.String
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.queryIntentActivities(android.content.Intent, int):java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public static retrieveParentActivity(android.view.View, com.applovin.impl.sdk.k):android.app.Activity {
        // registers=6, insnsUnits=47, instructions=27, tries=1
        // const-string: "Utils"
        // const-string: "Encountered error while retrieving activity from view"
        // type-ref: android.app.Activity
        // type-ref: android.app.Activity
        // type-ref: android.view.View
        // type-ref: android.view.View
        // invoke: android.view.View.getContext():android.content.Context
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public static sanitizeSuperProperty(java.lang.Object, com.applovin.impl.sdk.k):java.lang.Object {
        // registers=6, insnsUnits=175, instructions=90, tries=0
        // type-ref: java.util.Map
        // type-ref: java.util.Map
        // type-ref: java.util.HashMap
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.util.List
        // type-ref: java.util.List
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Date
        // type-ref: java.util.Date
        // type-ref: java.lang.String
        // type-ref: java.lang.Integer
        // type-ref: android.net.Uri
        // type-ref: java.lang.Integer
        // field-ref: com.applovin.impl.sdk.c.b->bc:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.c.b->bd:com.applovin.impl.sdk.c.b
        // invoke: java.util.Map.size():int
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.Utils.sanitizeSuperProperty(java.lang.Object, com.applovin.impl.sdk.k):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.Utils.sanitizeSuperProperty(java.lang.Object, com.applovin.impl.sdk.k):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Date.getTime():long
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.String.length():int
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int, int):java.lang.String
    }
    public static secondsToMillis(float):float {
        // registers=2, insnsUnits=5, instructions=3, tries=0
    }
    public static secondsToMillisLong(float):long {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: com.applovin.impl.sdk.utils.Utils.secondsToMillis(float):float
        // invoke: com.applovin.impl.sdk.utils.Utils.floatToLong(float):long
    }
    public static shortenKey(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=22, instructions=13, tries=0
        // const-string: "NOKEY"
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int):java.lang.String
    }
    public static showAlert(java.lang.String, java.lang.String, android.content.Context):void {
        // registers=4, insnsUnits=29, instructions=14, tries=0
        // type-ref: android.app.AlertDialog$Builder
        // invoke: android.app.AlertDialog$Builder.<init>(android.content.Context):void
        // invoke: android.app.AlertDialog$Builder.setTitle(java.lang.CharSequence):android.app.AlertDialog$Builder
        // invoke: android.app.AlertDialog$Builder.setMessage(java.lang.CharSequence):android.app.AlertDialog$Builder
        // invoke: android.app.AlertDialog$Builder.setNegativeButton(int, android.content.DialogInterface$OnClickListener):android.app.AlertDialog$Builder
        // invoke: android.app.AlertDialog$Builder.create():android.app.AlertDialog
        // invoke: android.app.AlertDialog.show():void
    }
    public static showToast(java.lang.String, android.content.Context):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.applovin.impl.sdk.utils.Utils$2
        // invoke: com.applovin.impl.sdk.utils.Utils$2.<init>(android.content.Context, java.lang.String):void
        // invoke: com.applovin.sdk.AppLovinSdkUtils.runOnUiThread(java.lang.Runnable):void
    }
    public static showToast(java.lang.String, com.applovin.mediation.MaxAd, android.content.Context):void {
        // registers=4, insnsUnits=37, instructions=17, tries=0
        // const-string: ": "
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.mediation.MaxAd.getFormat():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.mediation.MaxAdFormat.getDisplayName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.widget.Toast.makeText(android.content.Context, java.lang.CharSequence, int):android.widget.Toast
        // invoke: android.widget.Toast.show():void
    }
    public static stringifyObjectMap(java.util.Map):java.util.Map {
        // registers=4, insnsUnits=51, instructions=26, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.Map$Entry
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static toUrlSafeMap(java.util.Map):java.util.Map {
        // registers=4, insnsUnits=42, instructions=21, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.StringUtils.encodeUrlString(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static toVersionCode(java.lang.String):int {
        // registers=9, insnsUnits=72, instructions=38, tries=0
        // const-string: "-beta"
        // const-string: "."
        // const-string: "\\."
        // const-string: "Version number components cannot be longer than two digits -> "
        // const-string: "Utils"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.String.replaceAll(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
    }
    public static tryParseDouble(java.lang.String, double):double {
        // registers=6, insnsUnits=29, instructions=14, tries=1
        // const-string: "Failed to parse double from String: "
        // const-string: "Utils"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.Double.parseDouble(java.lang.String):double
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public static tryToGetExoPlayerVersionCode():int {
        // registers=2, insnsUnits=30, instructions=17, tries=1
        // const-string: "com.google.android.exoplayer2.ExoPlayerLibraryInfo"
        // const-string: "VERSION_INT"
        // type-ref: java.lang.Integer
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: com.applovin.impl.sdk.utils.Utils.getField(java.lang.Class, java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
    }
    public static urlStringWithoutQueryParameters(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=42, instructions=21, tries=0
        // type-ref: android.net.Uri$Builder
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.net.Uri$Builder.<init>():void
        // invoke: android.net.Uri.getScheme():java.lang.String
        // invoke: android.net.Uri$Builder.scheme(java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri.getAuthority():java.lang.String
        // invoke: android.net.Uri$Builder.authority(java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri.getPath():java.lang.String
        // invoke: android.net.Uri$Builder.path(java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.build():android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
    }
    public static validateAdSdkKey(com.applovin.sdk.AppLovinAd, com.applovin.impl.sdk.k):void {
        // registers=5, insnsUnits=65, instructions=30, tries=0
        // const-string: "Ad was loaded from sdk with key: "
        // const-string: ", but is being rendered from sdk with key: "
        // const-string: "AppLovinAd"
        // type-ref: com.applovin.impl.sdk.AppLovinAdBase
        // type-ref: com.applovin.impl.sdk.AppLovinAdBase
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.d.f->l:com.applovin.impl.sdk.d.f
        // invoke: com.applovin.impl.sdk.k.x():java.lang.String
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.getSdk():com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.x():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.R():com.applovin.impl.sdk.d.g
        // invoke: com.applovin.impl.sdk.d.g.a(com.applovin.impl.sdk.d.f):long
    }
}
