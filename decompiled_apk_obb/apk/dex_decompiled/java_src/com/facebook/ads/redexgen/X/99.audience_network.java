package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 99 {
    public static byte[] A01;
    public static java.lang.String[] A02;
    public static final java.lang.String A03;
    public final com.facebook.ads.redexgen.X.8U A00;

    public static <clinit>():void {
        // registers=3, insnsUnits=54, instructions=31, tries=0
        // const-string: "4UXivJ9bWzVmUKEORuimcsc25E9yHKjM"
        // const-string: "eA36e27H2SQKTgfHA43cU1z3ajsDp04A"
        // const-string: "C0QLMKXu1JepGMQqxbYq5t6gzwkqhJGP"
        // const-string: "Vxu4w1TEkVm1YGegZeLuyUzWRGhVVehU"
        // const-string: "9DWEeZJi13noDyT5Fh2XUwX4KzxcmXKd"
        // const-string: "eTzqs10iSeQQ2KrnCOv26Mt4rNMbsJLV"
        // const-string: "s8UczS0FAxqS0Axd9J"
        // const-string: "JShALZiYLlnObKc6igiSgdntorMevFdl"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.99->A02:java.lang.String[]
        // field-ref: android.os.Build$VERSION->RELEASE:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.99->A03:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.99.A02():void
    }
    public <init>(com.facebook.ads.redexgen.X.8U):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.99->A00:com.facebook.ads.redexgen.X.8U
        // invoke: java.lang.Object.<init>():void
    }
    private A00():java.lang.String {
        // registers=5, insnsUnits=49, instructions=28, tries=0
        // type-ref: android.content.Intent
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.facebook.ads.redexgen.X.99->A00:com.facebook.ads.redexgen.X.8U
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Intent.<init>():void
        // invoke: android.app.PendingIntent.getActivity(android.content.Context, int, android.content.Intent, int):android.app.PendingIntent
        // invoke: com.facebook.ads.redexgen.X.99.A01(int, int, int):java.lang.String
        // invoke: android.app.PendingIntent.getCreatorPackage():java.lang.String
        // invoke: android.app.PendingIntent.getTargetPackage():java.lang.String
    }
    public static A01(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.99->A01:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A02():void {
        // registers=1, insnsUnits=43, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.99->A01:byte[]
    }
    public final A03():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.99->A00:com.facebook.ads.redexgen.X.8U
        // invoke: com.facebook.ads.redexgen.X.Ld.A01(android.content.Context):int
    }
    public final A04():int {
        // registers=8, insnsUnits=45, instructions=24, tries=1
        // type-ref: com.facebook.ads.redexgen.X.90
        // field-ref: com.facebook.ads.redexgen.X.99->A00:com.facebook.ads.redexgen.X.8U
        // field-ref: android.content.pm.PackageInfo->versionCode:int
        // field-ref: com.facebook.ads.redexgen.X.99->A00:com.facebook.ads.redexgen.X.8U
        // field-ref: com.facebook.ads.redexgen.X.8z->A1C:int
        // invoke: com.facebook.ads.redexgen.X.8U.getPackageManager():android.content.pm.PackageManager
        // invoke: com.facebook.ads.redexgen.X.99.A00():java.lang.String
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.90.<init>(java.lang.Throwable):void
        // invoke: com.facebook.ads.redexgen.X.99.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8y.A8y(java.lang.String, int, com.facebook.ads.redexgen.X.90):void
    }
    public final A05():java.lang.String {
        // registers=7, insnsUnits=99, instructions=53, tries=1
        // const-string: "1fZ6UIp0jk3A9Vyxip"
        // type-ref: com.facebook.ads.redexgen.X.90
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.99->A00:com.facebook.ads.redexgen.X.8U
        // field-ref: com.facebook.ads.redexgen.X.99->A00:com.facebook.ads.redexgen.X.8U
        // field-ref: com.facebook.ads.redexgen.X.99->A00:com.facebook.ads.redexgen.X.8U
        // field-ref: com.facebook.ads.redexgen.X.8z->A1C:int
        // field-ref: com.facebook.ads.redexgen.X.99->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.99->A02:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.8U.getPackageManager():android.content.pm.PackageManager
        // invoke: com.facebook.ads.redexgen.X.99.A00():java.lang.String
        // invoke: android.content.pm.PackageManager.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: com.facebook.ads.redexgen.X.8U.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getApplicationLabel(android.content.pm.ApplicationInfo):java.lang.CharSequence
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.90.<init>(java.lang.Throwable):void
        // invoke: com.facebook.ads.redexgen.X.99.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8y.A8y(java.lang.String, int, com.facebook.ads.redexgen.X.90):void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.99.A01(int, int, int):java.lang.String
    }
    public final A06():java.lang.String {
        // registers=8, insnsUnits=61, instructions=34, tries=1
        // type-ref: com.facebook.ads.redexgen.X.90
        // field-ref: com.facebook.ads.redexgen.X.99->A00:com.facebook.ads.redexgen.X.8U
        // field-ref: android.content.pm.PackageInfo->versionName:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.99->A00:com.facebook.ads.redexgen.X.8U
        // field-ref: com.facebook.ads.redexgen.X.8z->A1C:int
        // invoke: com.facebook.ads.redexgen.X.8U.getPackageManager():android.content.pm.PackageManager
        // invoke: com.facebook.ads.redexgen.X.99.A00():java.lang.String
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.90.<init>(java.lang.Throwable):void
        // invoke: com.facebook.ads.redexgen.X.99.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8y.A9G(java.lang.String, int, com.facebook.ads.redexgen.X.90):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.facebook.ads.redexgen.X.99.A01(int, int, int):java.lang.String
    }
    public final A07():java.lang.String {
        // registers=2, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.facebook.ads.redexgen.X.99->A00:com.facebook.ads.redexgen.X.8U
        // invoke: com.facebook.ads.redexgen.X.8U.A03():com.facebook.ads.redexgen.X.8Z
        // invoke: com.facebook.ads.redexgen.X.8Z.A5t():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.99.A00():java.lang.String
    }
    public final A08():java.lang.String {
        // registers=6, insnsUnits=74, instructions=41, tries=0
        // const-string: "4uAFXpJjJNyMuVCL4IR188dhDRybrTml"
        // type-ref: android.telephony.TelephonyManager
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.99->A00:com.facebook.ads.redexgen.X.8U
        // field-ref: com.facebook.ads.redexgen.X.99->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.99->A02:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.99.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8U.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.telephony.TelephonyManager.getNetworkOperatorName():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.99.A01(int, int, int):java.lang.String
    }
    public final A09():java.lang.String {
        // registers=5, insnsUnits=57, instructions=32, tries=0
        // const-string: "4KWcrXNI2CiMu5mhxtQIP5VVZPBJmlLQ"
        // type-ref: java.lang.RuntimeException
        // field-ref: android.os.Build->MANUFACTURER:java.lang.String
        // field-ref: android.os.Build->MANUFACTURER:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.99->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.99->A02:java.lang.String[]
        // field-ref: android.os.Build->MANUFACTURER:java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.99.A01(int, int, int):java.lang.String
    }
    public final A0A():java.lang.String {
        // registers=4, insnsUnits=24, instructions=14, tries=0
        // field-ref: android.os.Build->MODEL:java.lang.String
        // field-ref: android.os.Build->MODEL:java.lang.String
        // field-ref: android.os.Build->MODEL:java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: com.facebook.ads.redexgen.X.99.A01(int, int, int):java.lang.String
    }
    public final A0B():java.lang.String {
        // registers=7, insnsUnits=66, instructions=35, tries=1
        // type-ref: com.facebook.ads.redexgen.X.90
        // field-ref: com.facebook.ads.redexgen.X.99->A00:com.facebook.ads.redexgen.X.8U
        // field-ref: com.facebook.ads.redexgen.X.99->A00:com.facebook.ads.redexgen.X.8U
        // field-ref: com.facebook.ads.redexgen.X.8z->A1C:int
        // invoke: com.facebook.ads.redexgen.X.99.A00():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: com.facebook.ads.redexgen.X.8U.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getInstallerPackageName(java.lang.String):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.90.<init>(java.lang.Throwable):void
        // invoke: com.facebook.ads.redexgen.X.99.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8y.A9G(java.lang.String, int, com.facebook.ads.redexgen.X.90):void
        // invoke: com.facebook.ads.redexgen.X.99.A01(int, int, int):java.lang.String
    }
    public final A0C():boolean {
        // registers=5, insnsUnits=21, instructions=13, tries=0
        // field-ref: com.facebook.ads.redexgen.X.99->A00:com.facebook.ads.redexgen.X.8U
        // invoke: com.facebook.ads.redexgen.X.99.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8U.checkCallingOrSelfPermission(java.lang.String):int
    }
}
