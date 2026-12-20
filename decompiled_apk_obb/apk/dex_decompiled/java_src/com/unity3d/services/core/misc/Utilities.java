package com.unity3d.services.core.misc;
// SourceFile: Utilities.java from classes2.dex
public class Utilities {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static Sha256(java.io.InputStream):java.lang.String {
        // registers=5, insnsUnits=42, instructions=24, tries=1
        // const-string: "SHA-256"
        // const-string: "SHA-256 algorithm not found"
        // type-ref: byte[]
        // invoke: java.security.MessageDigest.getInstance(java.lang.String):java.security.MessageDigest
        // invoke: java.io.InputStream.read(byte[]):int
        // invoke: java.security.MessageDigest.update(byte[], int, int):void
        // invoke: java.security.MessageDigest.digest():byte[]
        // invoke: com.unity3d.services.core.misc.Utilities.toHexString(byte[]):java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
    public static Sha256(java.lang.String):java.lang.String {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: com.unity3d.services.core.misc.Utilities.Sha256(byte[]):java.lang.String
    }
    public static Sha256(byte[]):java.lang.String {
        // registers=4, insnsUnits=31, instructions=18, tries=1
        // const-string: "SHA-256"
        // const-string: "SHA-256 algorithm not found"
        // invoke: java.security.MessageDigest.getInstance(java.lang.String):java.security.MessageDigest
        // invoke: java.security.MessageDigest.update(byte[], int, int):void
        // invoke: java.security.MessageDigest.digest():byte[]
        // invoke: com.unity3d.services.core.misc.Utilities.toHexString(byte[]):java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
    public static mergeJsonObjects(org.json.JSONObject, org.json.JSONObject):org.json.JSONObject {
        // registers=6, insnsUnits=98, instructions=50, tries=0
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.getJSONObject(java.lang.String):org.json.JSONObject
        // invoke: org.json.JSONObject.getJSONObject(java.lang.String):org.json.JSONObject
        // invoke: com.unity3d.services.core.misc.Utilities.mergeJsonObjects(org.json.JSONObject, org.json.JSONObject):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
    }
    public static readFileBytes(java.io.File):byte[] {
        // registers=5, insnsUnits=85, instructions=45, tries=3
        // const-string: "Failed to read all bytes from input file path: "
        // type-ref: java.io.FileInputStream
        // type-ref: byte[]
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.toPath():java.nio.file.Path
        // invoke: java.nio.file.Files.readAllBytes(java.nio.file.Path):byte[]
        // invoke: java.io.FileInputStream.<init>(java.io.File):void
        // invoke: java.io.File.length():long
        // invoke: java.io.InputStream.read(byte[]):int
        // invoke: java.io.InputStream.close():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.io.InputStream.close():void
    }
    public static runOnUiThread(java.lang.Runnable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable, long):void
    }
    public static runOnUiThread(java.lang.Runnable, long):void {
        // registers=7, insnsUnits=23, instructions=11, tries=0
        // type-ref: android.os.Handler
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public static toHexString(byte[]):java.lang.String {
        // registers=6, insnsUnits=54, instructions=26, tries=0
        // const-string: ""
        // const-string: "0"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static writeFile(java.io.File, java.lang.String):boolean {
        // registers=7, insnsUnits=95, instructions=52, tries=6
        // const-string: "Error closing FileOutputStream"
        // const-string: "Could not write file"
        // const-string: "Wrote file: "
        // type-ref: java.io.FileOutputStream
        // type-ref: java.lang.StringBuilder
        // invoke: java.io.FileOutputStream.<init>(java.io.File):void
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: java.io.FileOutputStream.write(byte[]):void
        // invoke: java.io.FileOutputStream.flush():void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
}
