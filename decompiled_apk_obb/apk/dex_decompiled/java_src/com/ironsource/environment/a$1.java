package com.ironsource.environment;
// from classes2.dex
public class a$1 implements com.ironsource.environment.b {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static a(int):java.lang.String {
        // registers=3, insnsUnits=90, instructions=32, tries=0
        // const-string: "not defined message for "
        // const-string: "failed to create folder for file"
        // const-string: "out of memory exception"
        // const-string: "file not found exception"
        // const-string: "http error code"
        // const-string: "uri syntax exception"
        // const-string: "io exception"
        // const-string: "socket timeout exception"
        // const-string: "http empty response"
        // const-string: "malformed url exception"
        // const-string: "http not found"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static a(android.content.Context):java.lang.String {
        // registers=4, insnsUnits=64, instructions=33, tries=1
        // const-string: "connectivity"
        // const-string: "3g"
        // const-string: "wifi"
        // type-ref: java.lang.StringBuilder
        // type-ref: android.net.ConnectivityManager
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.net.ConnectivityManager.getActiveNetworkInfo():android.net.NetworkInfo
        // invoke: android.net.NetworkInfo.isConnected():boolean
        // invoke: android.net.NetworkInfo.getTypeName():java.lang.String
        // invoke: android.net.NetworkInfo.getType():int
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static a(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=18, instructions=10, tries=1
        // const-string: "UTF-8"
        // const-string: "+"
        // const-string: "%20"
        // const-string: ""
        // invoke: java.net.URLEncoder.encode(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
    }
    public static a(java.lang.String, java.lang.String):java.lang.String {
        // registers=6, insnsUnits=84, instructions=42, tries=1
        // const-string: ""
        // const-string: "UTF-8"
        // const-string: "RSA"
        // const-string: "line.separator"
        // const-string: "exception on string encryption error: "
        // type-ref: java.security.spec.X509EncodedKeySpec
        // type-ref: java.security.interfaces.RSAPublicKey
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.getBytes(java.lang.String):byte[]
        // invoke: android.util.Base64.decode(java.lang.String, int):byte[]
        // invoke: java.security.KeyFactory.getInstance(java.lang.String):java.security.KeyFactory
        // invoke: java.security.spec.X509EncodedKeySpec.<init>(byte[]):void
        // invoke: java.security.KeyFactory.generatePublic(java.security.spec.KeySpec):java.security.PublicKey
        // invoke: com.ironsource.environment.a$1.a(byte[], java.security.PublicKey):byte[]
        // invoke: android.util.Base64.encodeToString(byte[], int):java.lang.String
        // invoke: java.lang.System.getProperty(java.lang.String):java.lang.String
        // invoke: java.lang.String.replaceAll(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public static a(byte[]):java.lang.String {
        // registers=5, insnsUnits=73, instructions=33, tries=1
        // const-string: "UTF-8"
        // const-string: "exception while decompressing "
        // type-ref: java.io.ByteArrayInputStream
        // type-ref: java.util.zip.GZIPInputStream
        // type-ref: java.io.BufferedReader
        // type-ref: java.io.InputStreamReader
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.io.ByteArrayInputStream.<init>(byte[]):void
        // invoke: java.util.zip.GZIPInputStream.<init>(java.io.InputStream):void
        // invoke: java.io.InputStreamReader.<init>(java.io.InputStream, java.lang.String):void
        // invoke: java.io.BufferedReader.<init>(java.io.Reader):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.io.BufferedReader.readLine():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.BufferedReader.close():void
        // invoke: java.util.zip.GZIPInputStream.close():void
        // invoke: java.io.ByteArrayInputStream.close():void
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
    }
    public static a(java.lang.Object[][]):java.util.Map {
        // registers=8, insnsUnits=28, instructions=16, tries=1
        // type-ref: java.util.HashMap
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static a(android.content.Context, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=41, instructions=19, tries=0
        // const-string: "android.intent.action.VIEW"
        // const-string: "url is null"
        // type-ref: android.content.Intent
        // type-ref: java.lang.Exception
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.content.Intent.setData(android.net.Uri):android.content.Intent
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: android.content.Context.startActivity(android.content.Intent):void
        // invoke: java.lang.Exception.<init>(java.lang.String):void
    }
    public static a(java.io.InputStream):byte[] {
        // registers=7, insnsUnits=29, instructions=15, tries=0
        // type-ref: java.io.ByteArrayOutputStream
        // type-ref: byte[]
        // invoke: java.io.ByteArrayOutputStream.<init>():void
        // invoke: java.io.InputStream.read(byte[], int, int):int
        // invoke: java.io.ByteArrayOutputStream.write(byte[], int, int):void
        // invoke: java.io.ByteArrayOutputStream.flush():void
        // invoke: java.io.ByteArrayOutputStream.toByteArray():byte[]
    }
    private static a(byte[], java.security.PublicKey):byte[] {
        // registers=4, insnsUnits=45, instructions=22, tries=1
        // const-string: "RSA/ECB/PKCS1Padding"
        // const-string: "exception on encryption error: "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.RuntimeException
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: javax.crypto.Cipher.getInstance(java.lang.String):javax.crypto.Cipher
        // invoke: javax.crypto.Cipher.init(int, java.security.Key):void
        // invoke: javax.crypto.Cipher.doFinal(byte[]):byte[]
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
    }
    public static b(java.lang.String, java.lang.String):org.json.JSONObject {
        // registers=4, insnsUnits=21, instructions=10, tries=1
        // const-string: "errMsg"
        // const-string: "adViewId"
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONException.printStackTrace():void
    }
    public static b(android.content.Context):boolean {
        // registers=3, insnsUnits=34, instructions=20, tries=1
        // const-string: "connectivity"
        // type-ref: android.net.ConnectivityManager
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.net.ConnectivityManager.getActiveNetworkInfo():android.net.NetworkInfo
        // invoke: android.net.NetworkInfo.isConnected():boolean
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public static b(java.lang.String):byte[] {
        // registers=3, insnsUnits=32, instructions=14, tries=0
        // type-ref: java.io.ByteArrayOutputStream
        // type-ref: java.util.zip.GZIPOutputStream
        // invoke: java.lang.String.length():int
        // invoke: java.io.ByteArrayOutputStream.<init>(int):void
        // invoke: java.util.zip.GZIPOutputStream.<init>(java.io.OutputStream):void
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: java.util.zip.GZIPOutputStream.write(byte[]):void
        // invoke: java.util.zip.GZIPOutputStream.close():void
        // invoke: java.io.ByteArrayOutputStream.toByteArray():byte[]
        // invoke: java.io.ByteArrayOutputStream.close():void
    }
    public static c(android.content.Context):int {
        // registers=1, insnsUnits=19, instructions=11, tries=1
        // field-ref: android.content.res.Configuration->mcc:int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public static c():java.lang.String {
        // registers=1, insnsUnits=11, instructions=6, tries=1
        // const-string: ",kiag"
        // const-string: ",kiang"
        // type-ref: com.ironsource.mediationsdk.ad
        // invoke: com.ironsource.mediationsdk.ad.<init>():void
    }
    public static c(java.lang.String):java.lang.String {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: android.util.Base64.encodeToString(byte[], int):java.lang.String
    }
    public static d(android.content.Context):int {
        // registers=1, insnsUnits=19, instructions=11, tries=1
        // field-ref: android.content.res.Configuration->mnc:int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public static d():boolean {
        // registers=1, insnsUnits=9, instructions=6, tries=1
        // type-ref: com.ironsource.mediationsdk.ad
        // invoke: com.ironsource.mediationsdk.ad.<init>():void
    }
    public static e(android.content.Context):java.lang.String {
        // registers=2, insnsUnits=24, instructions=13, tries=1
        // const-string: "phone"
        // const-string: ""
        // type-ref: android.telephony.TelephonyManager
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.telephony.TelephonyManager.getSimOperator():java.lang.String
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public static f(android.content.Context):int {
        // registers=2, insnsUnits=21, instructions=12, tries=1
        // const-string: "phone"
        // type-ref: android.telephony.TelephonyManager
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.telephony.TelephonyManager.getPhoneType():int
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public final a():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final b():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "ANRHandler has given up"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
}
