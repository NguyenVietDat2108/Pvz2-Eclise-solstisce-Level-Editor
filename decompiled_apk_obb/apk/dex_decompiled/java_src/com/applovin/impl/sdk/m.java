package com.applovin.impl.sdk;
// from classes.dex
public class m {
    private static java.lang.String h;
    private static int i;
    private static final java.util.concurrent.atomic.AtomicReference j;
    private final com.applovin.impl.sdk.k a;
    private final com.applovin.impl.sdk.r b;
    private final android.content.Context c;
    private final java.util.Map d;
    private final java.lang.Object e;
    private final java.util.Map f;
    private boolean g;
    private final java.util.concurrent.atomic.AtomicReference k;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // field-ref: com.applovin.impl.sdk.m->j:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
    }
    protected <init>(com.applovin.impl.sdk.k):void {
        // registers=3, insnsUnits=54, instructions=26, tries=0
        // const-string: "No sdk specified"
        // type-ref: java.lang.Object
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.sdk.m->e:java.lang.Object
        // field-ref: com.applovin.impl.sdk.m->k:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.m->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.m->c:android.content.Context
        // field-ref: com.applovin.impl.sdk.m->d:java.util.Map
        // field-ref: com.applovin.impl.sdk.m->f:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.k.J():android.content.Context
        // invoke: com.applovin.impl.sdk.m.o():java.util.Map
        // invoke: com.applovin.impl.sdk.m.q():java.util.Map
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private A():double {
        // registers=7, insnsUnits=41, instructions=20, tries=0
        // type-ref: java.util.Date
        // invoke: java.util.TimeZone.getDefault():java.util.TimeZone
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: java.util.TimeZone.getOffset(long):int
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Math.round(double):long
        // invoke: java.lang.Double.isNaN(double):boolean
    }
    private B():boolean {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // const-string: "android.software.leanback"
        // const-string: "android.hardware.type.television"
        // field-ref: com.applovin.impl.sdk.m->c:android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: com.applovin.impl.sdk.utils.f.d():boolean
        // invoke: android.content.pm.PackageManager.hasSystemFeature(java.lang.String):boolean
    }
    private C():boolean {
        // registers=3, insnsUnits=23, instructions=14, tries=0
        // const-string: "sensor"
        // type-ref: android.hardware.SensorManager
        // field-ref: com.applovin.impl.sdk.m->c:android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.hardware.SensorManager.getDefaultSensor(int):android.hardware.Sensor
    }
    private D():java.lang.String {
        // registers=3, insnsUnits=26, instructions=14, tries=0
        // const-string: "phone"
        // const-string: ""
        // type-ref: android.telephony.TelephonyManager
        // field-ref: com.applovin.impl.sdk.m->c:android.content.Context
        // field-ref: java.util.Locale->ENGLISH:java.util.Locale
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.telephony.TelephonyManager.getSimCountryIso():java.lang.String
        // invoke: java.lang.String.toUpperCase(java.util.Locale):java.lang.String
    }
    private E():java.lang.String {
        // registers=5, insnsUnits=30, instructions=16, tries=1
        // const-string: "phone"
        // const-string: "DataCollector"
        // const-string: "Unable to collect carrier"
        // const-string: ""
        // type-ref: android.telephony.TelephonyManager
        // field-ref: com.applovin.impl.sdk.m->c:android.content.Context
        // field-ref: com.applovin.impl.sdk.m->b:com.applovin.impl.sdk.r
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.telephony.TelephonyManager.getNetworkOperatorName():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    private F():boolean {
        // registers=3, insnsUnits=15, instructions=9, tries=1
        // invoke: com.applovin.impl.sdk.m.G():boolean
        // invoke: com.applovin.impl.sdk.m.H():boolean
    }
    private G():boolean {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // const-string: "lz}$blpz"
        // field-ref: android.os.Build->TAGS:java.lang.String
        // invoke: com.applovin.impl.sdk.m.b(java.lang.String):java.lang.String
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
    }
    private H():boolean {
        // registers=10, insnsUnits=51, instructions=28, tries=0
        // const-string: "&zpz}ld&hyy&Z|yl{|zl{'hyb"
        // const-string: "&zk`g&z|"
        // const-string: "&zpz}ld&k`g&z|"
        // const-string: "&zpz}ld&qk`g&z|"
        // const-string: "&mh}h&efjhe&qk`g&z|"
        // const-string: "&mh}h&efjhe&k`g&z|"
        // const-string: "&zpz}ld&zm&qk`g&z|"
        // const-string: "&zpz}ld&k`g&oh`ezhol&z|"
        // const-string: "&mh}h&efjhe&z|"
        // type-ref: java.lang.String[]
        // type-ref: java.io.File
        // invoke: com.applovin.impl.sdk.m.b(java.lang.String):java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
    }
    static a(com.applovin.impl.sdk.m):java.lang.Integer {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.sdk.m.z():java.lang.Integer
    }
    private a(int):java.lang.String {
        // registers=3, insnsUnits=69, instructions=43, tries=0
        // const-string: "receiver"
        // const-string: "speaker"
        // const-string: "bluetootha2dpoutput"
        // const-string: "hdmioutput"
        // const-string: "lineout"
        // const-string: "headphones"
    }
    private a(java.util.Map, boolean):java.util.Map {
        // registers=9, insnsUnits=830, instructions=402, tries=3
        // const-string: "tds"
        // const-string: "fs"
        // const-string: "DataCollector"
        // const-string: "dx"
        // const-string: "dy"
        // const-string: "inc"
        // const-string: "idfa"
        // const-string: "dnt"
        // const-string: "huc"
        // const-string: "aru"
        // const-string: "dns"
        // const-string: "act"
        // const-string: "acm"
        // const-string: "adr"
        // const-string: "volume"
        // const-string: "screen_brightness"
        // const-string: "sb"
        // const-string: "Unable to collect screen brightness"
        // const-string: "ua"
        // const-string: "Unable to collect total & free space."
        // const-string: "activity"
        // const-string: "fm"
        // const-string: "tm"
        // const-string: "lmt"
        // const-string: "lm"
        // const-string: "android.permission.READ_PHONE_STATE"
        // const-string: "phone"
        // const-string: "rat"
        // const-string: "wvvc"
        // const-string: "so"
        // const-string: "orientation_lock"
        // const-string: "vs"
        // const-string: "power"
        // const-string: "lpm"
        // const-string: "da"
        // const-string: "dm"
        // const-string: "mute_switch"
        // const-string: "network"
        // const-string: "kb"
        // type-ref: java.util.HashMap
        // type-ref: com.applovin.impl.sdk.m$a
        // type-ref: com.applovin.impl.sdk.m$a
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: android.app.ActivityManager
        // type-ref: android.app.ActivityManager$MemoryInfo
        // type-ref: java.lang.Boolean
        // type-ref: android.telephony.TelephonyManager
        // type-ref: java.lang.String
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: android.os.PowerManager
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.sdk.m->c:android.content.Context
        // field-ref: android.graphics.Point->x:int
        // field-ref: android.graphics.Point->y:int
        // field-ref: com.applovin.impl.sdk.m->j:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.m$a->b:java.lang.String
        // field-ref: com.applovin.impl.sdk.m$a->a:boolean
        // field-ref: com.applovin.impl.sdk.m->c:android.content.Context
        // field-ref: com.applovin.impl.sdk.m->c:android.content.Context
        // field-ref: com.applovin.impl.sdk.m->c:android.content.Context
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->dC:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.m$b->a:int
        // field-ref: com.applovin.impl.sdk.m$b->b:int
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->dL:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.m->k:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.applovin.impl.sdk.m->c:android.content.Context
        // field-ref: com.applovin.impl.sdk.m->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->dO:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->dE:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.m->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->dF:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.m->c:android.content.Context
        // field-ref: android.app.ActivityManager$MemoryInfo->availMem:long
        // field-ref: android.app.ActivityManager$MemoryInfo->totalMem:long
        // field-ref: android.app.ActivityManager$MemoryInfo->threshold:long
        // field-ref: android.app.ActivityManager$MemoryInfo->lowMemory:boolean
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->dG:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.m->c:android.content.Context
        // field-ref: com.applovin.impl.sdk.m->c:android.content.Context
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->dQ:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.m->h:java.lang.String
        // field-ref: com.applovin.impl.sdk.m->h:java.lang.String
        // field-ref: com.applovin.impl.sdk.m->c:android.content.Context
        // field-ref: android.content.pm.PackageInfo->versionCode:int
        // field-ref: android.content.pm.PackageInfo->versionCode:int
        // field-ref: com.applovin.impl.sdk.m->i:int
        // field-ref: com.applovin.impl.sdk.m->i:int
        // field-ref: com.applovin.impl.sdk.m->i:int
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->dD:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->dH:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.m->c:android.content.Context
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->dR:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->dS:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: com.applovin.impl.sdk.utils.f.a(android.content.Context):android.graphics.Point
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.applovin.impl.sdk.m.l():void
        // invoke: com.applovin.impl.sdk.utils.Utils.isMainThread():boolean
        // invoke: com.applovin.impl.sdk.m$a.<init>():void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.T():com.applovin.impl.sdk.m
        // invoke: com.applovin.impl.sdk.m.j():com.applovin.impl.sdk.m$a
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.h.b():com.applovin.impl.sdk.h$a
        // invoke: com.applovin.impl.sdk.h$a.a(android.content.Context):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.h.a():com.applovin.impl.sdk.h$a
        // invoke: com.applovin.impl.sdk.h$a.a(android.content.Context):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.h.c():com.applovin.impl.sdk.h$a
        // invoke: com.applovin.impl.sdk.h$a.a(android.content.Context):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.m.t():com.applovin.impl.sdk.m$b
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.m.F():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.applovin.impl.sdk.m.z():java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.Settings$System.getInt(android.content.ContentResolver, java.lang.String):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.y.b(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.y.a():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.os.Environment.getDataDirectory():java.io.File
        // invoke: java.io.File.getFreeSpace():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.os.Environment.getDataDirectory():java.io.File
        // invoke: java.io.File.getTotalSpace():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.app.ActivityManager$MemoryInfo.<init>():void
        // invoke: android.app.ActivityManager.getMemoryInfo(android.app.ActivityManager$MemoryInfo):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.utils.f.a(java.lang.String, android.content.Context):boolean
        // invoke: com.applovin.impl.sdk.utils.f.f():boolean
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.telephony.TelephonyManager.getDataNetworkType():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.I():com.applovin.impl.sdk.c.c
        // invoke: com.applovin.impl.sdk.c.c.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.m.w():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.m.p():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.utils.Utils.isVPNConnected():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.f.d():boolean
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.os.PowerManager.isPowerSaveMode():boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.ag():com.applovin.impl.sdk.utils.l
        // invoke: com.applovin.impl.sdk.k.ag():com.applovin.impl.sdk.utils.l
        // invoke: com.applovin.impl.sdk.utils.l.c():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.ag():com.applovin.impl.sdk.utils.l
        // invoke: com.applovin.impl.sdk.k.ag():com.applovin.impl.sdk.utils.l
        // invoke: com.applovin.impl.sdk.utils.l.b():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.ah():com.applovin.impl.sdk.f
        // invoke: com.applovin.impl.sdk.f.a():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.g.f(com.applovin.impl.sdk.k):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.m.x():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static a(android.content.Context):void {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // type-ref: java.lang.Thread
        // type-ref: com.applovin.impl.sdk.m$1
        // invoke: com.applovin.impl.sdk.m$1.<init>(android.content.Context):void
        // invoke: java.lang.Thread.<init>(java.lang.Runnable):void
        // invoke: java.lang.Thread.start():void
    }
    private a(java.util.Map):void {
        // registers=5, insnsUnits=194, instructions=94, tries=0
        // const-string: "af"
        // const-string: "font"
        // const-string: "sua"
        // const-string: "http.agent"
        // const-string: "network_restricted"
        // const-string: "htn"
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->dI:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->dJ:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->dP:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->dO:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->dN:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->dK:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: com.applovin.impl.sdk.m.u():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: com.applovin.impl.sdk.m.v():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.y.c(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.y.b(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.lang.System.getProperty(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: com.applovin.impl.sdk.m.r():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.m.y():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private a(java.lang.String):boolean {
        // registers=4, insnsUnits=16, instructions=10, tries=1
        // field-ref: com.applovin.impl.sdk.m->c:android.content.Context
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.Settings$Secure.getInt(android.content.ContentResolver, java.lang.String):int
    }
    private a(java.lang.String, java.lang.String):boolean {
        // registers=4, insnsUnits=30, instructions=17, tries=0
        // type-ref: java.lang.String
        // invoke: com.applovin.impl.sdk.utils.CollectionUtils.explode(java.lang.String):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
    }
    static b(android.content.Context):com.applovin.impl.sdk.m$a {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.sdk.m.c(android.content.Context):com.applovin.impl.sdk.m$a
    }
    private b(java.lang.String):java.lang.String {
        // registers=9, insnsUnits=70, instructions=25, tries=0
        // type-ref: int[]
        // type-ref: char[]
        // type-ref: java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.<init>(char[]):void
    }
    static b(com.applovin.impl.sdk.m):java.util.concurrent.atomic.AtomicReference {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.m->k:java.util.concurrent.atomic.AtomicReference
    }
    private static c(android.content.Context):com.applovin.impl.sdk.m$a {
        // registers=5, insnsUnits=46, instructions=23, tries=1
        // const-string: "Could not collect Google Advertising ID - this will negatively impact your eCPMs! Please integrate the Google Play Services SDK into your application. More info can be found online at http://developer.android.com/google/play-services/setup.html. If you're sure you've integrated the SDK and are still seeing this message, you may need to add a ProGuard exception: -keep public class com.google.android.gms.** { public protected *; }"
        // const-string: "DataCollector"
        // type-ref: com.applovin.impl.sdk.m$a
        // type-ref: com.applovin.impl.sdk.m$a
        // field-ref: com.applovin.impl.sdk.m$a->a:boolean
        // field-ref: com.applovin.impl.sdk.m$a->b:java.lang.String
        // invoke: com.applovin.impl.sdk.m.s():boolean
        // invoke: com.applovin.impl.sdk.m$a.<init>():void
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient.getAdvertisingIdInfo(android.content.Context):com.google.android.gms.ads.identifier.AdvertisingIdClient$Info
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient$Info.isLimitAdTrackingEnabled():boolean
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient$Info.getId():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.m$a.<init>():void
    }
    static m():java.util.concurrent.atomic.AtomicReference {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.m->j:java.util.concurrent.atomic.AtomicReference
    }
    private n():java.util.Map {
        // registers=4, insnsUnits=12, instructions=8, tries=0
        // invoke: com.applovin.impl.sdk.m.a(java.util.Map, boolean, boolean):java.util.Map
        // invoke: com.applovin.impl.sdk.utils.Utils.stringifyObjectMap(java.util.Map):java.util.Map
    }
    private o():java.util.Map {
        // registers=10, insnsUnits=371, instructions=174, tries=1
        // const-string: "api_level"
        // const-string: "brand"
        // const-string: "brand_name"
        // const-string: "hardware"
        // const-string: "sim"
        // const-string: "aida"
        // const-string: "locale"
        // const-string: "model"
        // const-string: "os"
        // const-string: "platform"
        // const-string: "android"
        // const-string: "revision"
        // const-string: "tz_offset"
        // const-string: "gy"
        // const-string: "country_code"
        // const-string: "carrier"
        // const-string: "is_tablet"
        // const-string: "tv"
        // const-string: "adns"
        // const-string: "adnsd"
        // const-string: "xdpi"
        // const-string: "ydpi"
        // const-string: "screen_size_in"
        // const-string: "bt_ms"
        // const-string: "GraphicsMemorySizeMegabytes"
        // const-string: "gms_mb"
        // const-string: "Graphics memory size megabytes couldn't be parsed to an integer: "
        // const-string: "DataCollector"
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build->MANUFACTURER:java.lang.String
        // field-ref: android.os.Build->BRAND:java.lang.String
        // field-ref: android.os.Build->HARDWARE:java.lang.String
        // field-ref: android.os.Build->MODEL:java.lang.String
        // field-ref: android.os.Build$VERSION->RELEASE:java.lang.String
        // field-ref: android.os.Build->DEVICE:java.lang.String
        // field-ref: com.applovin.impl.sdk.m->c:android.content.Context
        // field-ref: com.applovin.impl.sdk.m->c:android.content.Context
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: android.util.DisplayMetrics->densityDpi:int
        // field-ref: android.util.DisplayMetrics->xdpi:float
        // field-ref: android.util.DisplayMetrics->ydpi:float
        // field-ref: com.applovin.impl.sdk.m->c:android.content.Context
        // field-ref: android.graphics.Point->x:int
        // field-ref: android.graphics.Point->y:int
        // field-ref: android.util.DisplayMetrics->xdpi:float
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.m->b:com.applovin.impl.sdk.r
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.m.k():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.m.s():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.util.Locale.toString():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.m.A():double
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.m.C():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.m.D():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.m.E():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.sdk.AppLovinSdkUtils.isTablet(android.content.Context):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.m.B():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.f.a(android.content.Context):android.graphics.Point
        // invoke: java.lang.Math.pow(double, double):double
        // invoke: java.lang.Math.pow(double, double):double
        // invoke: java.lang.Math.sqrt(double):double
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.g():boolean
        // invoke: com.applovin.impl.sdk.k.p():com.applovin.sdk.AppLovinSdkSettings
        // invoke: com.applovin.impl.sdk.utils.Utils.getMetaData(com.applovin.sdk.AppLovinSdkSettings):java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.m.a(java.util.Map):void
    }
    private p():java.lang.String {
        // registers=3, insnsUnits=21, instructions=13, tries=0
        // const-string: "portrait"
        // const-string: "landscape"
        // const-string: "none"
        // field-ref: com.applovin.impl.sdk.m->c:android.content.Context
        // invoke: com.applovin.impl.sdk.utils.Utils.getOrientation(android.content.Context):int
    }
    private q():java.util.Map {
        // registers=10, insnsUnits=289, instructions=141, tries=2
        // const-string: "app_name"
        // const-string: ""
        // const-string: "app_version"
        // const-string: "app_version_code"
        // const-string: "package_name"
        // const-string: "vz"
        // const-string: "installer_name"
        // const-string: "tg"
        // const-string: "debug"
        // const-string: "ia"
        // const-string: "ia_v2"
        // const-string: "sdk_version"
        // const-string: "ue_sdk_version"
        // const-string: "api_did"
        // const-string: "first_install"
        // const-string: "first_install_v2"
        // const-string: "first_install_v3_ms"
        // const-string: "target_sdk"
        // const-string: "epv"
        // type-ref: java.util.HashMap
        // type-ref: java.io.File
        // type-ref: java.lang.Long
        // field-ref: com.applovin.impl.sdk.m->c:android.content.Context
        // field-ref: com.applovin.impl.sdk.m->c:android.content.Context
        // field-ref: android.content.pm.ApplicationInfo->sourceDir:java.lang.String
        // field-ref: com.applovin.impl.sdk.m->c:android.content.Context
        // field-ref: android.content.pm.ApplicationInfo->packageName:java.lang.String
        // field-ref: android.content.pm.PackageInfo->versionName:java.lang.String
        // field-ref: android.content.pm.PackageInfo->versionCode:int
        // field-ref: android.content.pm.ApplicationInfo->packageName:java.lang.String
        // field-ref: android.content.pm.ApplicationInfo->packageName:java.lang.String
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.d->d:com.applovin.impl.sdk.c.d
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.d->d:com.applovin.impl.sdk.c.d
        // field-ref: com.applovin.sdk.AppLovinSdk->VERSION:java.lang.String
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->X:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: android.content.pm.PackageInfo->firstInstallTime:long
        // field-ref: android.content.pm.ApplicationInfo->targetSdkVersion:int
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getApplicationInfo():android.content.pm.ApplicationInfo
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.lastModified():long
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: android.content.pm.PackageManager.getInstallerPackageName(java.lang.String):java.lang.String
        // invoke: android.content.pm.PackageManager.getApplicationLabel(android.content.pm.ApplicationInfo):java.lang.CharSequence
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.StringUtils.toShortSHA1Hash(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.n.a(com.applovin.impl.sdk.k):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.J():android.content.Context
        // invoke: com.applovin.impl.sdk.utils.Utils.isPubInDebugMode(android.content.Context):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.d):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.d, java.lang.Object):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.Utils.getUserEngagementSdkVersion():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.N():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.O():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.Utils.tryToGetExoPlayerVersionCode():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private r():boolean {
        // registers=6, insnsUnits=44, instructions=25, tries=1
        // const-string: "connectivity"
        // const-string: "DataCollector"
        // const-string: "Unable to collect constrained network info."
        // type-ref: android.net.ConnectivityManager
        // field-ref: com.applovin.impl.sdk.m->c:android.content.Context
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.utils.f.f():boolean
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.net.ConnectivityManager.getRestrictBackgroundStatus():int
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    private static s():boolean {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // const-string: "com.google.android.gms.ads.identifier.AdvertisingIdClient"
        // invoke: com.applovin.impl.sdk.utils.Utils.checkClassExistence(java.lang.String):boolean
    }
    private t():com.applovin.impl.sdk.m$b {
        // registers=6, insnsUnits=68, instructions=39, tries=0
        // const-string: "android.intent.action.BATTERY_CHANGED"
        // const-string: "level"
        // const-string: "scale"
        // const-string: "status"
        // type-ref: com.applovin.impl.sdk.m$b
        // type-ref: android.content.IntentFilter
        // field-ref: com.applovin.impl.sdk.m->c:android.content.Context
        // field-ref: com.applovin.impl.sdk.m$b->b:int
        // field-ref: com.applovin.impl.sdk.m$b->b:int
        // field-ref: com.applovin.impl.sdk.m$b->a:int
        // invoke: com.applovin.impl.sdk.m$b.<init>():void
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
    }
    private u():long {
        // registers=6, insnsUnits=155, instructions=83, tries=0
        // const-string: "enabled_accessibility_services"
        // const-string: ":"
        // const-string: "AccessibilityMenuService"
        // const-string: "SelectToSpeakService"
        // const-string: "SoundAmplifierService"
        // const-string: "SpeechToTextAccessibilityService"
        // const-string: "SwitchAccessService"
        // const-string: "accessibility_enabled"
        // const-string: "touch_exploration_enabled"
        // const-string: "accessibility_display_inversion_enabled"
        // const-string: "skip_first_use_hints"
        // field-ref: com.applovin.impl.sdk.m->c:android.content.Context
        // field-ref: com.applovin.impl.sdk.m->c:android.content.Context
        // field-ref: android.content.res.Configuration->uiMode:int
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.Settings$Secure.getString(android.content.ContentResolver, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.emptyIfNull(java.lang.String):java.lang.String
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: com.applovin.impl.sdk.m.a(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.m.a(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.utils.f.d():boolean
        // invoke: com.applovin.impl.sdk.m.a(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.m.a(java.lang.String):boolean
    }
    private v():float {
        // registers=5, insnsUnits=26, instructions=14, tries=1
        // const-string: "font_scale"
        // const-string: "DataCollector"
        // const-string: "Error collecting font scale"
        // field-ref: com.applovin.impl.sdk.m->c:android.content.Context
        // field-ref: com.applovin.impl.sdk.m->b:com.applovin.impl.sdk.r
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.Settings$System.getFloat(android.content.ContentResolver, java.lang.String):float
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    private w():java.lang.String {
        // registers=8, insnsUnits=135, instructions=67, tries=0
        // const-string: "audio"
        // const-string: ","
        // const-string: "headphones"
        // const-string: "bluetootha2dpoutput"
        // const-string: "DataCollector"
        // const-string: "No sound outputs detected"
        // type-ref: android.media.AudioManager
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.m->c:android.content.Context
        // field-ref: com.applovin.impl.sdk.m->b:com.applovin.impl.sdk.r
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.sdk.utils.f.e():boolean
        // invoke: android.media.AudioManager.getDevices(int):android.media.AudioDeviceInfo[]
        // invoke: android.media.AudioDeviceInfo.getType():int
        // invoke: com.applovin.impl.sdk.m.a(int):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.media.AudioManager.isWiredHeadsetOn():boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.media.AudioManager.isBluetoothA2dpOn():boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.length():int
        // invoke: java.lang.StringBuilder.length():int
        // invoke: java.lang.StringBuilder.charAt(int):char
        // invoke: java.lang.StringBuilder.length():int
        // invoke: java.lang.StringBuilder.deleteCharAt(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
    }
    private x():java.lang.String {
        // registers=6, insnsUnits=84, instructions=43, tries=1
        // const-string: ","
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.m->c:android.content.Context
        // invoke: com.applovin.impl.sdk.utils.f.f():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: android.content.res.Configuration.getLocales():android.os.LocaleList
        // invoke: android.os.LocaleList.size():int
        // invoke: android.os.LocaleList.get(int):java.util.Locale
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.length():int
        // invoke: java.lang.StringBuilder.length():int
        // invoke: java.lang.StringBuilder.charAt(int):char
        // invoke: java.lang.StringBuilder.length():int
        // invoke: java.lang.StringBuilder.deleteCharAt(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private y():boolean {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.utils.f.g():boolean
        // invoke: com.applovin.impl.sdk.k.al():android.app.Activity
        // invoke: android.app.Activity.getWindow():android.view.Window
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: android.view.View.getRootWindowInsets():android.view.WindowInsets
        // invoke: android.view.WindowInsets.getDisplayCutout():android.view.DisplayCutout
        // invoke: android.view.DisplayCutout.getSafeInsetTop():int
    }
    private z():java.lang.Integer {
        // registers=4, insnsUnits=42, instructions=24, tries=0
        // const-string: "audio"
        // type-ref: android.media.AudioManager
        // type-ref: java.lang.Float
        // field-ref: com.applovin.impl.sdk.m->c:android.content.Context
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->dM:com.applovin.impl.sdk.c.b
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Float.floatValue():float
        // invoke: android.media.AudioManager.getStreamVolume(int):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    a():java.lang.String {
        // registers=5, insnsUnits=59, instructions=30, tries=0
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->eq:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.m.n():java.util.Map
        // invoke: org.json.JSONObject.<init>(java.util.Map):void
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: java.nio.charset.Charset.defaultCharset():java.nio.charset.Charset
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: android.util.Base64.encodeToString(byte[], int):java.lang.String
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.utils.Utils.getServerAdjustedUnixTimestampMillis(com.applovin.impl.sdk.k):long
        // invoke: com.applovin.impl.sdk.k.x():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.k.a(java.lang.String, java.lang.String, long):java.lang.String
    }
    public a(java.util.Map, boolean, boolean):java.util.Map {
        // registers=7, insnsUnits=262, instructions=121, tries=0
        // const-string: "device_info"
        // const-string: "app_info"
        // const-string: "connection_info"
        // const-string: "ad_info"
        // const-string: "accept"
        // const-string: "custom_size,launch_app,video"
        // const-string: "format"
        // const-string: "json"
        // const-string: "mediation_provider"
        // const-string: "plugin_version"
        // const-string: "sdk_key"
        // const-string: "li"
        // const-string: "si"
        // const-string: "pf"
        // const-string: "mpf"
        // const-string: "gpf"
        // const-string: "asoac"
        // const-string: "rid"
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->dB:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->ep:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->dY:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.d.f->b:com.applovin.impl.sdk.d.f
        // field-ref: com.applovin.impl.sdk.d.f->d:com.applovin.impl.sdk.d.f
        // field-ref: com.applovin.impl.sdk.d.f->h:com.applovin.impl.sdk.d.f
        // field-ref: com.applovin.impl.sdk.d.f->o:com.applovin.impl.sdk.d.f
        // field-ref: com.applovin.impl.sdk.d.f->i:com.applovin.impl.sdk.d.f
        // field-ref: com.applovin.impl.sdk.d.f->m:com.applovin.impl.sdk.d.f
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: com.applovin.impl.sdk.m.a(boolean):java.util.Map
        // invoke: com.applovin.impl.sdk.m.g():java.util.Map
        // invoke: com.applovin.impl.sdk.m.i():java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.putAll(java.util.Map):void
        // invoke: java.util.Map.putAll(java.util.Map):void
        // invoke: java.util.Map.putAll(java.util.Map):void
        // invoke: java.util.Map.putAll(java.util.Map):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.s():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.Utils.putObjectForStringIfValid(java.lang.String, java.lang.String, java.util.Map):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.Utils.putObjectForStringIfValid(java.lang.String, java.lang.String, java.util.Map):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.x():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.m.h():java.util.Map
        // invoke: java.util.Map.putAll(java.util.Map):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.R():com.applovin.impl.sdk.d.g
        // invoke: com.applovin.impl.sdk.d.g.b(com.applovin.impl.sdk.d.f):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.d.g.b(com.applovin.impl.sdk.d.f):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.d.g.b(com.applovin.impl.sdk.d.f):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.d.g.b(com.applovin.impl.sdk.d.f):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.d.g.b(com.applovin.impl.sdk.d.f):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.d.g.b(com.applovin.impl.sdk.d.f):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public a(boolean):java.util.Map {
        // registers=5, insnsUnits=19, instructions=12, tries=2
        // type-ref: java.util.HashMap
        // field-ref: com.applovin.impl.sdk.m->e:java.lang.Object
        // field-ref: com.applovin.impl.sdk.m->d:java.util.Map
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: com.applovin.impl.sdk.m.a(java.util.Map, boolean):java.util.Map
    }
    public b():java.util.Map {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.applovin.impl.sdk.m->d:java.util.Map
        // invoke: java.util.HashMap.<init>(java.util.Map):void
    }
    public c():java.util.Map {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.applovin.impl.sdk.m->f:java.util.Map
        // invoke: java.util.HashMap.<init>(java.util.Map):void
    }
    public d():java.util.Map {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: com.applovin.impl.sdk.m.a(boolean):java.util.Map
    }
    public e():void {
        // registers=3, insnsUnits=13, instructions=9, tries=1
        // field-ref: com.applovin.impl.sdk.m->e:java.lang.Object
        // field-ref: com.applovin.impl.sdk.m->d:java.util.Map
        // invoke: com.applovin.impl.sdk.m.a(java.util.Map):void
    }
    public f():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.m->g:boolean
    }
    public g():java.util.Map {
        // registers=4, insnsUnits=121, instructions=58, tries=0
        // const-string: "test_ads"
        // const-string: "cuid"
        // const-string: "compass_random_token"
        // const-string: "applovin_random_token"
        // const-string: "user_segment_name"
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.sdk.m->f:java.util.Map
        // field-ref: com.applovin.impl.sdk.m->g:boolean
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->du:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->dx:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->dz:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.m():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.Utils.putObjectForStringIfValid(java.lang.String, java.lang.String, java.util.Map):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.n():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.o():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.q():com.applovin.sdk.AppLovinUserSegment
        // invoke: com.applovin.sdk.AppLovinUserSegment.getName():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public h():java.util.Map {
        // registers=4, insnsUnits=74, instructions=35, tries=0
        // const-string: "sc"
        // const-string: "sc2"
        // const-string: "sc3"
        // const-string: "server_installed_at"
        // const-string: "persisted_data"
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->ac:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->ad:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->ae:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->af:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.d->y:com.applovin.impl.sdk.c.d
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.d):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.Utils.putObjectForStringIfValid(java.lang.String, java.lang.String, java.util.Map):void
    }
    public i():java.util.Map {
        // registers=5, insnsUnits=69, instructions=34, tries=0
        // const-string: "lrm_ts_ms"
        // const-string: "lrm_url"
        // const-string: "lrm_ct_ms"
        // const-string: "lrm_rs"
        // type-ref: java.util.HashMap
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.P():com.applovin.impl.sdk.network.b
        // invoke: com.applovin.impl.sdk.network.b.a():com.applovin.impl.sdk.network.b$b
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: com.applovin.impl.sdk.network.b$b.a():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.network.b$b.b():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.network.b$b.d():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.network.b$b.c():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public j():com.applovin.impl.sdk.m$a {
        // registers=4, insnsUnits=86, instructions=44, tries=0
        // const-string: ""
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: com.applovin.impl.sdk.m$a
        // field-ref: com.applovin.impl.sdk.m->c:android.content.Context
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->dt:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.m$a->a:boolean
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->ds:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.m$a->b:java.lang.String
        // field-ref: com.applovin.impl.sdk.m->j:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.applovin.impl.sdk.m$a->b:java.lang.String
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.m$a->b:java.lang.String
        // field-ref: com.applovin.impl.sdk.m->g:boolean
        // invoke: com.applovin.impl.sdk.m.c(android.content.Context):com.applovin.impl.sdk.m$a
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: com.applovin.impl.sdk.m$a.<init>():void
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.k.p():com.applovin.sdk.AppLovinSdkSettings
        // invoke: com.applovin.sdk.AppLovinSdkSettings.getTestDeviceAdvertisingIds():java.util.List
        // invoke: java.util.List.contains(java.lang.Object):boolean
    }
    public k():boolean {
        // registers=3, insnsUnits=45, instructions=25, tries=0
        // const-string: "goldfish,vbox"
        // const-string: "ranchu,generic,vbox"
        // const-string: "Genymotion"
        // const-string: "Android SDK built for x86"
        // field-ref: android.os.Build->DEVICE:java.lang.String
        // field-ref: android.os.Build->HARDWARE:java.lang.String
        // field-ref: android.os.Build->MANUFACTURER:java.lang.String
        // field-ref: android.os.Build->MODEL:java.lang.String
        // invoke: com.applovin.impl.sdk.m.a(java.lang.String, java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.m.a(java.lang.String, java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.m.a(java.lang.String, java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.m.a(java.lang.String, java.lang.String):boolean
    }
    public l():void {
        // registers=6, insnsUnits=48, instructions=22, tries=0
        // type-ref: com.applovin.impl.sdk.e.f
        // type-ref: com.applovin.impl.sdk.m$2
        // type-ref: com.applovin.impl.sdk.e.y
        // type-ref: com.applovin.impl.sdk.m$3
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.o$a->d:com.applovin.impl.sdk.e.o$a
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.o$a->h:com.applovin.impl.sdk.e.o$a
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.sdk.m$2.<init>(com.applovin.impl.sdk.m):void
        // invoke: com.applovin.impl.sdk.e.f.<init>(com.applovin.impl.sdk.k, com.applovin.impl.sdk.e.f$a):void
        // invoke: com.applovin.impl.sdk.e.o.a(com.applovin.impl.sdk.e.a, com.applovin.impl.sdk.e.o$a):void
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.sdk.m$3.<init>(com.applovin.impl.sdk.m):void
        // invoke: com.applovin.impl.sdk.e.y.<init>(com.applovin.impl.sdk.k, boolean, java.lang.Runnable):void
        // invoke: com.applovin.impl.sdk.e.o.a(com.applovin.impl.sdk.e.a, com.applovin.impl.sdk.e.o$a):void
    }
}
