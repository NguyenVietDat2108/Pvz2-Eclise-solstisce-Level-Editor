package com.popcap.pcsp;
// SourceFile: PCSPUtilities.java from classes2.dex
public class PCSPUtilities {
    private static final java.lang.String TAG;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static GetMD5HexString(java.lang.String):java.lang.String {
        // registers=8, insnsUnits=68, instructions=36, tries=1
        // const-string: "MD5"
        // const-string: "%02X"
        // const-string: "PCSPUtilities"
        // const-string: ""
        // type-ref: java.lang.StringBuffer
        // type-ref: java.lang.Object[]
        // invoke: java.security.MessageDigest.getInstance(java.lang.String):java.security.MessageDigest
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: java.security.MessageDigest.update(byte[]):void
        // invoke: java.security.MessageDigest.digest():byte[]
        // invoke: java.lang.StringBuffer.<init>():void
        // invoke: java.lang.Byte.valueOf(byte):java.lang.Byte
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.StringBuffer.append(java.lang.String):java.lang.StringBuffer
        // invoke: java.lang.StringBuffer.toString():java.lang.String
        // invoke: java.security.NoSuchAlgorithmException.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public static GetUUIDString():java.lang.String {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
    }
}
