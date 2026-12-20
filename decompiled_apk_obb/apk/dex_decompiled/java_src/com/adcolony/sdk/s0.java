package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class s0 {
    static final int a;
    static java.util.concurrent.ExecutorService b;
    static android.os.Handler c;

    static <clinit>():void {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.adcolony.sdk.s0->b:java.util.concurrent.ExecutorService
        // invoke: java.util.concurrent.Executors.newSingleThreadExecutor():java.util.concurrent.ExecutorService
    }
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static a(android.media.AudioManager):double {
        // registers=8, insnsUnits=71, instructions=37, tries=1
        // const-string: "getAudioVolume() called with a null AudioManager"
        // const-string: "Exception occurred when accessing AudioManager: "
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: android.media.AudioManager.getStreamVolume(int):int
        // invoke: android.media.AudioManager.getStreamMaxVolume(int):int
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    static a(android.content.Context, java.lang.String):int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.adcolony.sdk.s0.b(android.content.Context):android.content.SharedPreferences
        // invoke: com.adcolony.sdk.s0.a(android.content.SharedPreferences, java.lang.String):int
    }
    static a(android.content.SharedPreferences, java.lang.String):int {
        // registers=5, insnsUnits=49, instructions=23, tries=1
        // const-string: "Key "
        // const-string: " in SharedPreferences "
        // const-string: "does not have an int value."
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: java.lang.StringBuilder
        // field-ref: com.adcolony.sdk.z->h:com.adcolony.sdk.z
        // invoke: android.content.SharedPreferences.getInt(java.lang.String, int):int
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    static a(android.view.View):int {
        // registers=3, insnsUnits=40, instructions=19, tries=0
        // type-ref: int[]
        // invoke: android.view.View.getLocationOnScreen(int[]):void
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.n():float
    }
    static a(com.adcolony.sdk.o0):int {
        // registers=8, insnsUnits=132, instructions=68, tries=3
        // const-string: "AppVersion"
        // const-string: "last_update"
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: android.content.pm.PackageInfo->lastUpdateTime:long
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.adcolony.sdk.o0.a():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.adcolony.sdk.o0.a():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.x.c(java.lang.String):org.json.JSONObject
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.adcolony.sdk.o0.a():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.x.j(org.json.JSONObject, java.lang.String):boolean
    }
    static a(java.lang.String):int {
        // registers=5, insnsUnits=28, instructions=15, tries=0
        // type-ref: java.util.zip.CRC32
        // invoke: java.util.zip.CRC32.<init>():void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.util.zip.CRC32.update(int):void
        // invoke: java.util.zip.CRC32.getValue():long
    }
    static a(android.content.Context):android.media.AudioManager {
        // registers=2, insnsUnits=29, instructions=15, tries=0
        // const-string: "getAudioManager called with a null Context"
        // const-string: "audio"
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: android.media.AudioManager
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
    }
    static a():java.lang.String {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
    }
    static a(double, int):java.lang.String {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.adcolony.sdk.s0.a(double, int, java.lang.StringBuilder):void
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    static a(org.json.JSONArray):java.lang.String {
        // registers=4, insnsUnits=186, instructions=76, tries=0
        // const-string: ""
        // const-string: ","
        // const-string: "SU"
        // const-string: "SA"
        // const-string: "FR"
        // const-string: "TH"
        // const-string: "WE"
        // const-string: "TU"
        // const-string: "MO"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: org.json.JSONArray.length():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: org.json.JSONArray.getInt(int):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    static a(int):org.json.JSONArray {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // invoke: com.adcolony.sdk.x.a():org.json.JSONArray
        // invoke: com.adcolony.sdk.s0.a():java.lang.String
        // invoke: com.adcolony.sdk.x.b(org.json.JSONArray, java.lang.String):void
    }
    static a(org.json.JSONObject):org.json.JSONObject {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // const-string: "permissions"
        // const-string: "launch_metadata"
        // invoke: org.json.JSONObject.remove(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.remove(java.lang.String):java.lang.Object
    }
    static a(double, int, java.lang.StringBuilder):void {
        // registers=11, insnsUnits=103, instructions=53, tries=0
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isInfinite(double):boolean
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.Math.round(double):long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.Math.pow(double, double):double
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Math.round(double):long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(double):java.lang.StringBuilder
    }
    static a(android.content.Intent):boolean {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: com.adcolony.sdk.s0.a(android.content.Intent, boolean):boolean
    }
    static a(android.content.Intent, boolean):boolean {
        // registers=6, insnsUnits=77, instructions=39, tries=1
        // const-string: "Handle this via..."
        // type-ref: android.app.Activity
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: com.adcolony.sdk.z->h:com.adcolony.sdk.z
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: android.content.Intent.addFlags(int):android.content.Intent
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.f():com.adcolony.sdk.AdColonyInterstitial
        // invoke: com.adcolony.sdk.AdColonyInterstitial.h():boolean
        // invoke: com.adcolony.sdk.AdColonyInterstitial.f():com.adcolony.sdk.j0
        // invoke: com.adcolony.sdk.j0.f():void
        // invoke: android.content.Intent.createChooser(android.content.Intent, java.lang.CharSequence):android.content.Intent
        // invoke: android.content.Context.startActivity(android.content.Intent):void
        // invoke: android.content.Context.startActivity(android.content.Intent):void
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    static a(java.lang.Runnable):boolean {
        // registers=3, insnsUnits=36, instructions=19, tries=0
        // type-ref: android.os.Handler
        // field-ref: com.adcolony.sdk.s0->c:android.os.Handler
        // field-ref: com.adcolony.sdk.s0->c:android.os.Handler
        // field-ref: com.adcolony.sdk.s0->c:android.os.Handler
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: java.lang.Runnable.run():void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    static a(java.lang.String, int):boolean {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // type-ref: com.adcolony.sdk.s0$a
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: com.adcolony.sdk.s0$a.<init>(android.content.Context, java.lang.String, int):void
        // invoke: com.adcolony.sdk.s0.a(java.lang.Runnable):boolean
    }
    static a(java.lang.String, java.io.File):boolean {
        // registers=7, insnsUnits=149, instructions=74, tries=7
        // const-string: "Exception on closing MD5 input stream"
        // const-string: "SHA1"
        // const-string: "%40s"
        // const-string: "Unable to process file for MD5"
        // const-string: "Exception while getting FileInputStream"
        // const-string: "Exception while getting Digest"
        // type-ref: java.io.FileInputStream
        // type-ref: byte[]
        // type-ref: java.math.BigInteger
        // type-ref: java.lang.Object[]
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: java.lang.RuntimeException
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // invoke: java.security.MessageDigest.getInstance(java.lang.String):java.security.MessageDigest
        // invoke: java.io.FileInputStream.<init>(java.io.File):void
        // invoke: java.io.InputStream.read(byte[]):int
        // invoke: java.security.MessageDigest.update(byte[], int, int):void
        // invoke: java.security.MessageDigest.digest():byte[]
        // invoke: java.math.BigInteger.<init>(int, byte[]):void
        // invoke: java.math.BigInteger.toString(int):java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.String.replace(char, char):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.io.InputStream.close():void
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.io.InputStream.close():void
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    static a(java.lang.String[], java.lang.String[]):boolean {
        // registers=4, insnsUnits=22, instructions=13, tries=0
        // invoke: java.util.Arrays.sort(java.lang.Object[]):void
        // invoke: java.util.Arrays.sort(java.lang.Object[]):void
        // invoke: java.util.Arrays.equals(java.lang.Object[], java.lang.Object[]):boolean
    }
    static b(android.view.View):int {
        // registers=2, insnsUnits=40, instructions=19, tries=0
        // type-ref: int[]
        // invoke: android.view.View.getLocationOnScreen(int[]):void
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.n():float
    }
    static b(android.content.Context):android.content.SharedPreferences {
        // registers=3, insnsUnits=37, instructions=18, tries=1
        // const-string: "androidx.preference.PreferenceManager"
        // const-string: "_preferences"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: androidx.preference.PreferenceManager.getDefaultSharedPreferences(android.content.Context):android.content.SharedPreferences
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
    }
    static b():java.lang.String {
        // registers=4, insnsUnits=63, instructions=34, tries=1
        // const-string: ""
        // const-string: "Failed to retrieve application label."
        // type-ref: android.app.Application
        // type-ref: android.app.Application
        // type-ref: android.app.Activity
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: android.app.Activity.getApplication():android.app.Application
        // invoke: android.app.Application.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: android.content.pm.PackageManager.getApplicationLabel(android.content.pm.ApplicationInfo):java.lang.CharSequence
        // invoke: java.lang.CharSequence.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    static b(android.content.Context, java.lang.String):java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.adcolony.sdk.s0.b(android.content.Context):android.content.SharedPreferences
        // invoke: com.adcolony.sdk.s0.b(android.content.SharedPreferences, java.lang.String):java.lang.String
    }
    static b(android.content.SharedPreferences, java.lang.String):java.lang.String {
        // registers=5, insnsUnits=49, instructions=23, tries=1
        // const-string: "Key "
        // const-string: " in SharedPreferences "
        // const-string: "does not have a String value."
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: java.lang.StringBuilder
        // field-ref: com.adcolony.sdk.z->h:com.adcolony.sdk.z
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    static b(java.lang.String):java.lang.String {
        // registers=1, insnsUnits=7, instructions=5, tries=1
        // invoke: com.adcolony.sdk.v0.a(java.lang.String):java.lang.String
    }
    static b(org.json.JSONArray):java.lang.String {
        // registers=4, insnsUnits=51, instructions=24, tries=0
        // const-string: ""
        // const-string: ","
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: org.json.JSONArray.length():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: org.json.JSONArray.getInt(int):int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    static b(android.media.AudioManager):boolean {
        // registers=4, insnsUnits=55, instructions=29, tries=1
        // const-string: "isAudioEnabled() called with a null AudioManager"
        // const-string: "Exception occurred when accessing AudioManager.getStreamVolume: "
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: android.media.AudioManager.getStreamVolume(int):int
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    static c():java.lang.String {
        // registers=4, insnsUnits=42, instructions=22, tries=1
        // const-string: "1.0"
        // const-string: "Failed to retrieve package info."
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: android.content.pm.PackageInfo->versionName:java.lang.String
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    static c(android.content.Context):java.lang.String {
        // registers=1, insnsUnits=8, instructions=5, tries=1
        // const-string: "unknown"
        // invoke: android.content.Context.getPackageName():java.lang.String
    }
    static c(java.lang.String):boolean {
        // registers=4, insnsUnits=31, instructions=18, tries=1
        // type-ref: android.app.Application
        // type-ref: android.app.Application
        // type-ref: android.app.Activity
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: android.app.Activity.getApplication():android.app.Application
        // invoke: android.app.Application.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
    }
    static d():int {
        // registers=3, insnsUnits=40, instructions=21, tries=1
        // const-string: "Failed to retrieve package info."
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: android.content.pm.PackageInfo->versionCode:int
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    static d(java.lang.String):int {
        // registers=2, insnsUnits=25, instructions=15, tries=0
        // const-string: "portrait"
        // const-string: "landscape"
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    static d(android.content.Context):org.json.JSONArray {
        // registers=5, insnsUnits=43, instructions=23, tries=1
        // field-ref: android.content.pm.PackageInfo->requestedPermissions:java.lang.String[]
        // field-ref: android.content.pm.PackageInfo->requestedPermissions:java.lang.String[]
        // invoke: com.adcolony.sdk.x.a():org.json.JSONArray
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: com.adcolony.sdk.x.a():org.json.JSONArray
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
    }
    static e(android.content.Context):int {
        // registers=6, insnsUnits=30, instructions=17, tries=0
        // const-string: "status_bar_height"
        // const-string: "dimen"
        // const-string: "android"
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getIdentifier(java.lang.String, java.lang.String, java.lang.String):int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDimensionPixelSize(int):int
    }
    static e():java.lang.String {
        // registers=2, insnsUnits=27, instructions=15, tries=0
        // const-string: "portrait"
        // const-string: "landscape"
        // type-ref: android.app.Activity
        // field-ref: android.content.res.Configuration->orientation:int
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
    }
    static e(java.lang.String):boolean {
        // registers=2, insnsUnits=30, instructions=16, tries=0
        // const-string: "String must be non-null and the max length is 128 characters."
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: com.adcolony.sdk.z->g:com.adcolony.sdk.z
        // invoke: java.lang.String.length():int
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    static f(java.lang.String):int {
        // registers=3, insnsUnits=37, instructions=19, tries=1
        // const-string: "Unable to parse '"
        // const-string: "' as a color."
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: com.adcolony.sdk.z->h:com.adcolony.sdk.z
        // invoke: java.lang.Long.parseLong(java.lang.String, int):long
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    static f():boolean {
        // registers=3, insnsUnits=28, instructions=16, tries=0
        // type-ref: android.app.Activity
        // type-ref: android.app.Activity
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: android.app.Activity.isInMultiWindowMode():boolean
    }
    static g(java.lang.String):java.util.Date {
        // registers=6, insnsUnits=40, instructions=21, tries=3
        // const-string: "yyyy-MM-dd'T'HH:mmZ"
        // const-string: "yyyy-MM-dd'T'HH:mm:ssZ"
        // const-string: "yyyy-MM-dd"
        // type-ref: java.text.SimpleDateFormat
        // type-ref: java.text.SimpleDateFormat
        // type-ref: java.text.SimpleDateFormat
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: java.text.SimpleDateFormat.<init>(java.lang.String, java.util.Locale):void
        // invoke: java.text.SimpleDateFormat.<init>(java.lang.String, java.util.Locale):void
        // invoke: java.text.SimpleDateFormat.<init>(java.lang.String, java.util.Locale):void
        // invoke: java.text.DateFormat.parse(java.lang.String):java.util.Date
        // invoke: java.text.DateFormat.parse(java.lang.String):java.util.Date
        // invoke: java.text.DateFormat.parse(java.lang.String):java.util.Date
    }
}
