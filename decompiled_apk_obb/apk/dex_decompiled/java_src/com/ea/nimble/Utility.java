package com.ea.nimble;
// SourceFile: Utility.java from classes.dex
public final class Utility {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static SHA256Hash(java.lang.String):byte[] {
        // registers=4, insnsUnits=33, instructions=18, tries=1
        // const-string: "SHA-256"
        // const-string: "Utility"
        // const-string: "Can't find SHA-256 algorithm"
        // type-ref: java.lang.Object[]
        // invoke: java.security.MessageDigest.getInstance(java.lang.String):java.security.MessageDigest
        // invoke: java.security.MessageDigest.reset():void
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: java.security.MessageDigest.digest(byte[]):byte[]
        // invoke: com.ea.nimble.Log$Helper.LOGES(java.lang.String, java.lang.String, java.lang.Object[]):void
    }
    public static SHA256HashString(java.lang.String):java.lang.String {
        // registers=5, insnsUnits=68, instructions=36, tries=1
        // const-string: "SHA-256"
        // const-string: "Utility"
        // const-string: "Can't find SHA-256 algorithm"
        // type-ref: java.lang.StringBuffer
        // type-ref: java.lang.Object[]
        // invoke: java.security.MessageDigest.getInstance(java.lang.String):java.security.MessageDigest
        // invoke: java.security.MessageDigest.reset():void
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: java.security.MessageDigest.digest(byte[]):byte[]
        // invoke: java.lang.StringBuffer.<init>():void
        // invoke: java.lang.Integer.toString(int, int):java.lang.String
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.StringBuffer.append(java.lang.String):java.lang.StringBuffer
        // invoke: java.lang.StringBuffer.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGES(java.lang.String, java.lang.String, java.lang.Object[]):void
    }
    public static bytesToHexString(byte[]):java.lang.String {
        // registers=7, insnsUnits=44, instructions=24, tries=0
        // const-string: "0123456789ABCDEF"
        // type-ref: char[]
        // type-ref: java.lang.String
        // invoke: java.lang.String.toCharArray():char[]
        // invoke: java.lang.String.<init>(char[]):void
    }
    public static convertJSONArrayToList(org.json.JSONArray):java.util.List {
        // registers=5, insnsUnits=70, instructions=36, tries=1
        // type-ref: java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.isNull(int):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: org.json.JSONArray.optJSONObject(int):org.json.JSONObject
        // invoke: com.ea.nimble.Utility.convertJSONObjectToMap(org.json.JSONObject):java.util.Map
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: org.json.JSONArray.optJSONArray(int):org.json.JSONArray
        // invoke: com.ea.nimble.Utility.convertJSONArrayToList(org.json.JSONArray):java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: org.json.JSONArray.get(int):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: org.json.JSONException.printStackTrace():void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public static convertJSONObjectStringToMap(java.lang.String):java.util.Map {
        // registers=2, insnsUnits=20, instructions=10, tries=1
        // type-ref: org.json.JSONObject
        // type-ref: java.util.HashMap
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.ea.nimble.Utility.convertJSONObjectToMap(org.json.JSONObject):java.util.Map
        // invoke: org.json.JSONException.printStackTrace():void
        // invoke: java.util.HashMap.<init>():void
    }
    public static convertJSONObjectToMap(org.json.JSONObject):java.util.Map {
        // registers=6, insnsUnits=77, instructions=39, tries=1
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.isNull(java.lang.String):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: org.json.JSONObject.optJSONObject(java.lang.String):org.json.JSONObject
        // invoke: com.ea.nimble.Utility.convertJSONObjectToMap(org.json.JSONObject):java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: org.json.JSONObject.optJSONArray(java.lang.String):org.json.JSONArray
        // invoke: com.ea.nimble.Utility.convertJSONArrayToList(org.json.JSONArray):java.util.List
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: org.json.JSONException.printStackTrace():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static convertLiteralMapToString(java.util.Map):java.lang.String {
        // registers=4, insnsUnits=88, instructions=41, tries=0
        // const-string: "NULL"
        // const-string: "{\n"
        // const-string: "\t\""
        // const-string: "\" = \""
        // const-string: "\",\n"
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.length():int
        // invoke: java.lang.StringBuilder.deleteCharAt(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static convertObjectToJSONString(java.lang.Object):java.lang.String {
        // registers=2, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.google.gson.GsonBuilder
        // invoke: com.google.gson.GsonBuilder.<init>():void
        // invoke: com.google.gson.GsonBuilder.disableHtmlEscaping():com.google.gson.GsonBuilder
        // invoke: com.google.gson.GsonBuilder.create():com.google.gson.Gson
        // invoke: com.google.gson.Gson.toJson(java.lang.Object):java.lang.String
    }
    public static getTestResult():boolean {
        // registers=1, insnsUnits=2, instructions=2, tries=0
    }
    public static getUTCDateStringFormat(java.util.Date):java.lang.String {
        // registers=4, insnsUnits=28, instructions=14, tries=0
        // const-string: ""
        // const-string: "yyyyMMdd_HHmmss"
        // const-string: "UTC"
        // type-ref: java.text.SimpleDateFormat
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: java.text.SimpleDateFormat.<init>(java.lang.String, java.util.Locale):void
        // invoke: java.util.TimeZone.getTimeZone(java.lang.String):java.util.TimeZone
        // invoke: java.text.SimpleDateFormat.setTimeZone(java.util.TimeZone):void
        // invoke: java.text.SimpleDateFormat.format(java.util.Date):java.lang.String
    }
    public static isOnlyDecimalCharacters(java.lang.String):boolean {
        // registers=4, insnsUnits=27, instructions=17, tries=0
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.Character.isDigit(char):boolean
    }
    public static loadLibrary(java.lang.String):void {
        // registers=6, insnsUnits=73, instructions=38, tries=1
        // const-string: "Utility"
        // const-string: "loadLibrary(): libName is null"
        // const-string: "Success"
        // const-string: "loadLibrary("
        // const-string: "): "
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // invoke: com.ea.nimble.Log$Helper.LOGDS(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.System.loadLibrary(java.lang.String):void
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: java.lang.NullPointerException.toString():java.lang.String
        // invoke: java.lang.SecurityException.toString():java.lang.String
        // invoke: java.lang.UnsatisfiedLinkError.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGDS(java.lang.String, java.lang.String, java.lang.Object[]):void
    }
    public static parseXmlFile(int):java.util.Map {
        // registers=7, insnsUnits=123, instructions=68, tries=4
        // const-string: "Utility"
        // const-string: "Error reading xml file: "
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.lang.Exception
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getXml(int):android.content.res.XmlResourceParser
        // invoke: java.util.LinkedHashMap.<init>():void
        // invoke: android.content.res.XmlResourceParser.getEventType():int
        // invoke: android.content.res.XmlResourceParser.getName():java.lang.String
        // invoke: android.content.res.XmlResourceParser.getText():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.content.res.XmlResourceParser.next():int
        // invoke: android.content.res.XmlResourceParser.close():void
        // invoke: android.content.res.XmlResourceParser.close():void
        // invoke: java.lang.Exception.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGES(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: android.content.res.XmlResourceParser.close():void
        // invoke: android.content.res.XmlResourceParser.close():void
    }
    public static readFile(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=52, instructions=27, tries=1
        // const-string: "UTF-8"
        // const-string: "Utility"
        // const-string: "readFile(): %s"
        // type-ref: byte[]
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // invoke: com.ea.nimble.ApplicationEnvironment.getCurrentActivity():android.app.Activity
        // invoke: android.app.Activity.getAssets():android.content.res.AssetManager
        // invoke: android.content.res.AssetManager.open(java.lang.String):java.io.InputStream
        // invoke: java.io.InputStream.available():int
        // invoke: java.io.InputStream.read(byte[]):int
        // invoke: java.io.InputStream.close():void
        // invoke: java.lang.String.<init>(byte[], java.lang.String):void
        // invoke: java.io.IOException.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public static readStringFromStream(java.io.InputStream):java.lang.String {
        // registers=6, insnsUnits=34, instructions=17, tries=0
        // type-ref: java.io.InputStreamReader
        // type-ref: char[]
        // type-ref: java.io.StringWriter
        // invoke: java.nio.charset.Charset.defaultCharset():java.nio.charset.Charset
        // invoke: java.io.InputStreamReader.<init>(java.io.InputStream, java.nio.charset.Charset):void
        // invoke: java.io.StringWriter.<init>():void
        // invoke: java.io.InputStreamReader.read(char[], int, int):int
        // invoke: java.io.StringWriter.write(char[], int, int):void
        // invoke: java.io.StringWriter.toString():java.lang.String
    }
    public static registerReceiver(java.lang.String, android.content.BroadcastReceiver):void {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // type-ref: android.content.IntentFilter
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationContext():android.content.Context
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager.getInstance(android.content.Context):androidx.localbroadcastmanager.content.LocalBroadcastManager
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):void
    }
    public static runOnWorkerThread(java.lang.Runnable):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // field-ref: android.os.AsyncTask->SERIAL_EXECUTOR:java.util.concurrent.Executor
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
        // invoke: java.lang.Runnable.run():void
    }
    public static safeString(java.lang.String):java.lang.String {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // const-string: ""
    }
    public static sendBroadcast(java.lang.String):void {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // type-ref: android.content.Intent
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationContext():android.content.Context
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager.getInstance(android.content.Context):androidx.localbroadcastmanager.content.LocalBroadcastManager
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager.sendBroadcast(android.content.Intent):boolean
    }
    public static sendBroadcast(java.lang.String, android.os.Bundle):void {
        // registers=4, insnsUnits=25, instructions=12, tries=0
        // type-ref: android.content.Intent
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationContext():android.content.Context
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager.getInstance(android.content.Context):androidx.localbroadcastmanager.content.LocalBroadcastManager
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.replaceExtras(android.os.Bundle):android.content.Intent
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager.sendBroadcast(android.content.Intent):boolean
    }
    public static sendBroadcast(java.lang.String, java.util.Map):void {
        // registers=5, insnsUnits=59, instructions=29, tries=0
        // type-ref: android.content.Intent
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationContext():android.content.Context
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager.getInstance(android.content.Context):androidx.localbroadcastmanager.content.LocalBroadcastManager
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager.sendBroadcast(android.content.Intent):boolean
    }
    public static sendBroadcastSerializable(java.lang.String, java.util.Map):void {
        // registers=5, insnsUnits=59, instructions=29, tries=0
        // type-ref: android.content.Intent
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.io.Serializable
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationContext():android.content.Context
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager.getInstance(android.content.Context):androidx.localbroadcastmanager.content.LocalBroadcastManager
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: android.content.Intent.putExtra(java.lang.String, java.io.Serializable):android.content.Intent
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager.sendBroadcast(android.content.Intent):boolean
    }
    public static sendExplicitBroadcast(android.content.Intent):void {
        // registers=7, insnsUnits=61, instructions=30, tries=0
        // type-ref: android.content.pm.ResolveInfo
        // type-ref: android.content.Intent
        // type-ref: android.content.ComponentName
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->applicationInfo:android.content.pm.ApplicationInfo
        // field-ref: android.content.pm.ApplicationInfo->packageName:java.lang.String
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->name:java.lang.String
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.queryBroadcastReceivers(android.content.Intent, int):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.content.Intent.<init>(android.content.Intent):void
        // invoke: android.content.ComponentName.<init>(java.lang.String, java.lang.String):void
        // invoke: android.content.Intent.setComponent(android.content.ComponentName):android.content.Intent
        // invoke: android.content.Context.sendBroadcast(android.content.Intent):void
    }
    public static stringsAreEquivalent(java.lang.String, java.lang.String):boolean {
        // registers=4, insnsUnits=20, instructions=14, tries=0
        // invoke: java.lang.String.compareTo(java.lang.String):int
    }
    public static unregisterReceiver(android.content.BroadcastReceiver):void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationContext():android.content.Context
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager.getInstance(android.content.Context):androidx.localbroadcastmanager.content.LocalBroadcastManager
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager.unregisterReceiver(android.content.BroadcastReceiver):void
    }
    public static validString(java.lang.String):boolean {
        // registers=1, insnsUnits=12, instructions=8, tries=0
        // invoke: java.lang.String.length():int
    }
    public static validStringObject(java.lang.Object):boolean {
        // registers=2, insnsUnits=18, instructions=11, tries=0
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: java.lang.String.length():int
    }
}
