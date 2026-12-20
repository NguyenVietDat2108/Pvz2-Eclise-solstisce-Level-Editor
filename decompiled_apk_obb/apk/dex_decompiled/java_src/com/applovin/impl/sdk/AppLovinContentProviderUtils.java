package com.applovin.impl.sdk;
// from classes.dex
public class AppLovinContentProviderUtils {
    private static final java.lang.String[] a;

    static <clinit>():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // const-string: "_display_name"
        // const-string: "_size"
        // type-ref: java.lang.String[]
        // field-ref: com.applovin.impl.sdk.AppLovinContentProviderUtils->a:java.lang.String[]
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static a(java.lang.String):android.net.Uri {
        // registers=3, insnsUnits=50, instructions=22, tries=0
        // const-string: ".applovincontentprovider/"
        // const-string: "content://"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.sdk.k.K():android.content.Context
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
    }
    private static a(android.net.Uri):java.io.File {
        // registers=1, insnsUnits=13, instructions=8, tries=0
        // invoke: android.net.Uri.getLastPathSegment():java.lang.String
        // invoke: com.applovin.impl.sdk.AppLovinContentProviderUtils.b(java.lang.String):java.io.File
    }
    private static b(java.lang.String):java.io.File {
        // registers=4, insnsUnits=55, instructions=26, tries=1
        // const-string: "ALContentProviderCache"
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.File
        // field-ref: java.io.File->separator:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.sdk.k.K():android.content.Context
        // invoke: android.content.Context.getCacheDir():java.io.File
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.mkdir():boolean
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
    }
    public static cacheJPEGImageWithFileName(android.graphics.Bitmap, java.lang.String):android.net.Uri {
        // registers=5, insnsUnits=60, instructions=27, tries=1
        // const-string: "Failed to create jpeg file '"
        // const-string: "' for content provider with exception: "
        // const-string: "AppLovinContentProvider"
        // type-ref: java.io.FileOutputStream
        // type-ref: java.lang.StringBuilder
        // field-ref: android.graphics.Bitmap$CompressFormat->JPEG:android.graphics.Bitmap$CompressFormat
        // invoke: com.applovin.impl.sdk.AppLovinContentProviderUtils.b(java.lang.String):java.io.File
        // invoke: java.io.FileOutputStream.<init>(java.io.File):void
        // invoke: android.graphics.Bitmap.compress(android.graphics.Bitmap$CompressFormat, int, java.io.OutputStream):boolean
        // invoke: java.io.FileOutputStream.flush():void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: com.applovin.impl.sdk.AppLovinContentProviderUtils.a(java.lang.String):android.net.Uri
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
    }
    public static cacheTextWithFileName(java.lang.String, java.lang.String):android.net.Uri {
        // registers=4, insnsUnits=57, instructions=26, tries=1
        // const-string: "Failed to create text file '"
        // const-string: "' for content provider with exception: "
        // const-string: "AppLovinContentProvider"
        // type-ref: java.io.FileOutputStream
        // type-ref: java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.AppLovinContentProviderUtils.b(java.lang.String):java.io.File
        // invoke: java.io.FileOutputStream.<init>(java.io.File):void
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: java.io.FileOutputStream.write(byte[]):void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: com.applovin.impl.sdk.AppLovinContentProviderUtils.a(java.lang.String):android.net.Uri
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
    }
    public static getType(android.net.Uri):java.lang.String {
        // registers=4, insnsUnits=77, instructions=38, tries=1
        // const-string: "Failed to get file type for '"
        // const-string: "'"
        // const-string: "AppLovinContentProvider"
        // type-ref: java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.AppLovinContentProviderUtils.a(android.net.Uri):java.io.File
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.String.indexOf(int):int
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: android.webkit.MimeTypeMap.getSingleton():android.webkit.MimeTypeMap
        // invoke: android.webkit.MimeTypeMap.hasExtension(java.lang.String):boolean
        // invoke: android.webkit.MimeTypeMap.getSingleton():android.webkit.MimeTypeMap
        // invoke: android.webkit.MimeTypeMap.getMimeTypeFromExtension(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public static openFile(android.net.Uri):android.os.ParcelFileDescriptor {
        // registers=4, insnsUnits=45, instructions=22, tries=1
        // const-string: "Failed to open file '"
        // const-string: "'"
        // const-string: "AppLovinContentProvider"
        // type-ref: java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.AppLovinContentProviderUtils.a(android.net.Uri):java.io.File
        // invoke: android.os.ParcelFileDescriptor.open(java.io.File, int):android.os.ParcelFileDescriptor
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public static query(android.net.Uri):android.database.Cursor {
        // registers=7, insnsUnits=70, instructions=35, tries=1
        // const-string: "Failed to query file '"
        // const-string: "'"
        // const-string: "AppLovinContentProvider"
        // type-ref: android.database.MatrixCursor
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.AppLovinContentProviderUtils->a:java.lang.String[]
        // invoke: com.applovin.impl.sdk.AppLovinContentProviderUtils.a(android.net.Uri):java.io.File
        // invoke: android.database.MatrixCursor.<init>(java.lang.String[], int):void
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.io.File.length():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.database.MatrixCursor.addRow(java.lang.Object[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
}
