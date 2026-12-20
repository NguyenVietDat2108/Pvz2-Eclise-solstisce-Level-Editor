package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class ea {
    public static final int a;
    public static final java.lang.String b;
    public static final java.lang.String c;
    public static final java.lang.String d;
    private static final java.util.regex.Pattern e;
    private static final java.util.regex.Pattern f;
    private static final java.util.regex.Pattern g;
    private static final int[] h;

    static <clinit>():void {
        // registers=2, insnsUnits=586, instructions=36, tries=0
        // const-string: "(\\d\\d\\d\\d)\\-(\\d\\d)\\-(\\d\\d)[Tt](\\d\\d):(\\d\\d):(\\d\\d)(\\.(\\d+))?([Zz]|((\\+|\\-)(\\d\\d):?(\\d\\d)))?"
        // const-string: "^(-)?P(([0-9]*)Y)?(([0-9]*)M)?(([0-9]*)D)?(T(([0-9]*)H)?(([0-9]*)M)?(([0-9.]*)S)?)?$"
        // const-string: "%([A-Fa-f0-9]{2})"
        // type-ref: int[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->CODENAME:java.lang.String
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.google.obf.ea->a:int
        // field-ref: android.os.Build->DEVICE:java.lang.String
        // field-ref: com.google.obf.ea->b:java.lang.String
        // field-ref: android.os.Build->MANUFACTURER:java.lang.String
        // field-ref: com.google.obf.ea->c:java.lang.String
        // field-ref: android.os.Build->MODEL:java.lang.String
        // field-ref: com.google.obf.ea->d:java.lang.String
        // field-ref: com.google.obf.ea->e:java.util.regex.Pattern
        // field-ref: com.google.obf.ea->f:java.util.regex.Pattern
        // field-ref: com.google.obf.ea->g:java.util.regex.Pattern
        // field-ref: com.google.obf.ea->h:int[]
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
    }
    public static a(int):int {
        // registers=2, insnsUnits=28, instructions=18, tries=0
    }
    public static a(int, int):int {
        // registers=2, insnsUnits=5, instructions=4, tries=0
    }
    public static a(long):int {
        // registers=3, insnsUnits=5, instructions=4, tries=0
    }
    public static a(byte[], int, int, int):int {
        // registers=7, insnsUnits=22, instructions=13, tries=0
        // field-ref: com.google.obf.ea->h:int[]
    }
    public static a(long[], long, boolean, boolean):int {
        // registers=5, insnsUnits=23, instructions=14, tries=0
        // invoke: java.util.Arrays.binarySearch(long[], long):int
        // invoke: java.lang.Math.max(int, int):int
    }
    public static a(long, long, long):long {
        // registers=11, insnsUnits=46, instructions=27, tries=0
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
    }
    public static a(android.content.Context, java.lang.String):java.lang.String {
        // registers=6, insnsUnits=92, instructions=45, tries=1
        // const-string: "?"
        // const-string: "ExoPlayerLib/1.5.16"
        // const-string: "/"
        // const-string: " (Linux;Android "
        // const-string: ") "
        // type-ref: java.lang.StringBuilder
        // field-ref: android.content.pm.PackageInfo->versionName:java.lang.String
        // field-ref: android.os.Build$VERSION->RELEASE:java.lang.String
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static a(java.lang.Object[]):java.lang.String {
        // registers=4, insnsUnits=40, instructions=21, tries=0
        // const-string: ", "
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static a(java.lang.String):java.util.concurrent.ExecutorService {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.obf.ea$1
        // invoke: com.google.obf.ea$1.<init>(java.lang.String):void
        // invoke: java.util.concurrent.Executors.newSingleThreadExecutor(java.util.concurrent.ThreadFactory):java.util.concurrent.ExecutorService
    }
    public static a(com.google.obf.da):void {
        // registers=1, insnsUnits=6, instructions=3, tries=1
        // invoke: com.google.obf.da.a():void
    }
    public static a(java.net.HttpURLConnection, long):void {
        // registers=6, insnsUnits=87, instructions=46, tries=1
        // const-string: "com.android.okhttp.internal.http.HttpTransport$ChunkedInputStream"
        // const-string: "com.android.okhttp.internal.http.HttpTransport$FixedLengthInputStream"
        // const-string: "unexpectedEndOfInput"
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // field-ref: com.google.obf.ea->a:int
        // invoke: java.net.HttpURLConnection.getInputStream():java.io.InputStream
        // invoke: java.io.InputStream.read():int
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSuperclass():java.lang.Class
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.setAccessible(boolean):void
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
    }
    public static a(long[], long, long):void {
        // registers=11, insnsUnits=75, instructions=44, tries=0
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
    }
    public static a(android.net.Uri):boolean {
        // registers=2, insnsUnits=23, instructions=14, tries=0
        // const-string: "file"
        // invoke: android.net.Uri.getScheme():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public static a(java.lang.Object, java.lang.Object):boolean {
        // registers=2, insnsUnits=13, instructions=9, tries=0
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public static b(long):int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public static b(long[], long, boolean, boolean):int {
        // registers=5, insnsUnits=24, instructions=14, tries=0
        // invoke: java.util.Arrays.binarySearch(long[], long):int
        // invoke: java.lang.Math.min(int, int):int
    }
    public static b(int, int):long {
        // registers=6, insnsUnits=13, instructions=8, tries=0
    }
    public static b(java.lang.String):java.lang.String {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
    }
    public static c(java.lang.String):int {
        // registers=5, insnsUnits=28, instructions=18, tries=0
        // invoke: java.lang.String.length():int
        // invoke: com.google.obf.dl.a(boolean):void
        // invoke: java.lang.String.charAt(int):char
    }
    public static d(java.lang.String):byte[] {
        // registers=7, insnsUnits=43, instructions=24, tries=0
        // type-ref: byte[]
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.Character.digit(char, int):int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.Character.digit(char, int):int
    }
}
