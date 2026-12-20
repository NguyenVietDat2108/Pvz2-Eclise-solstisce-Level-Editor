package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class LV {
    public static byte[] A00;
    public static java.lang.String[] A01;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "HfGv3264Bq2TQ34NqRtE4P30TXR"
        // const-string: "AZVpgJ8fi5FDz5AiC"
        // const-string: "FCmmf0GU"
        // const-string: "NGZF99o8OEHjBvmOxlLxN"
        // const-string: "MEp80XUn5zKurDhCJ73"
        // const-string: "hVp2plT6ulDLwck"
        // const-string: "CErebgOhZelO8plRL7vU3"
        // const-string: "v0a34uu5Y8rm3tpqkSr554RtUBdvL4ru"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.LV->A01:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.LV.A03():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(android.net.Uri):android.content.Intent {
        // registers=5, insnsUnits=29, instructions=14, tries=0
        // type-ref: android.content.Intent
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: com.facebook.ads.redexgen.X.LV.A02(int, int, int):java.lang.String
        // invoke: android.content.Intent.<init>(java.lang.String, android.net.Uri):void
        // invoke: android.content.Intent.setComponent(android.content.ComponentName):android.content.Intent
        // invoke: android.content.Intent.setSelector(android.content.Intent):void
    }
    public static A01(com.facebook.ads.redexgen.X.Xo, android.net.Uri):android.content.Intent {
        // registers=7, insnsUnits=92, instructions=45, tries=0
        // invoke: com.facebook.ads.redexgen.X.LV.A00(android.net.Uri):android.content.Intent
        // invoke: com.facebook.ads.redexgen.X.LV.A02(int, int, int):java.lang.String
        // invoke: android.content.Intent.addCategory(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.addFlags(int):android.content.Intent
        // invoke: com.facebook.ads.redexgen.X.Xo.getPackageName():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.LV.A02(int, int, int):java.lang.String
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: com.facebook.ads.redexgen.X.LV.A02(int, int, int):java.lang.String
        // invoke: android.content.Intent.putExtra(java.lang.String, boolean):android.content.Intent
        // invoke: com.facebook.ads.redexgen.X.JQ.A1I(android.content.Context):boolean
        // invoke: android.net.Uri.getScheme():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.LV.A02(int, int, int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.LV.A02(int, int, int):java.lang.String
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
    }
    public static A02(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.LV->A00:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A03():void {
        // registers=1, insnsUnits=199, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.LV->A00:byte[]
    }
    private A04(com.facebook.ads.redexgen.X.Xo, android.net.Uri):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // invoke: com.facebook.ads.redexgen.X.LV.A01(com.facebook.ads.redexgen.X.Xo, android.net.Uri):android.content.Intent
        // invoke: com.facebook.ads.redexgen.X.LL.A0B(com.facebook.ads.redexgen.X.Xo, android.content.Intent):boolean
    }
    private final A05(com.facebook.ads.redexgen.X.Xo, android.net.Uri):void {
        // registers=7, insnsUnits=33, instructions=16, tries=0
        // type-ref: com.facebook.ads.redexgen.X.LT
        // invoke: com.facebook.ads.redexgen.X.LV.A0C(com.facebook.ads.redexgen.X.Xo):boolean
        // invoke: com.facebook.ads.redexgen.X.LV.A01(com.facebook.ads.redexgen.X.Xo, android.net.Uri):android.content.Intent
        // invoke: com.facebook.ads.redexgen.X.LV.A02(int, int, int):java.lang.String
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: com.facebook.ads.redexgen.X.LL.A0B(com.facebook.ads.redexgen.X.Xo, android.content.Intent):boolean
        // invoke: com.facebook.ads.redexgen.X.LT.<init>():void
    }
    private A06(com.facebook.ads.redexgen.X.Xo, android.net.Uri, java.lang.String):void {
        // registers=11, insnsUnits=123, instructions=59, tries=1
        // type-ref: com.facebook.ads.redexgen.X.90
        // field-ref: com.facebook.ads.redexgen.X.Kp->A02:com.facebook.ads.redexgen.X.Kp
        // field-ref: com.facebook.ads.redexgen.X.8z->A05:int
        // invoke: com.facebook.ads.redexgen.X.LL.A04(com.facebook.ads.redexgen.X.Xo):com.facebook.ads.internal.util.activity.AdActivityIntent
        // invoke: com.facebook.ads.internal.util.activity.AdActivityIntent.addFlags(int):android.content.Intent
        // invoke: com.facebook.ads.redexgen.X.LV.A02(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.util.activity.AdActivityIntent.putExtra(java.lang.String, java.io.Serializable):android.content.Intent
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.LV.A02(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.util.activity.AdActivityIntent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: com.facebook.ads.redexgen.X.LV.A02(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.util.activity.AdActivityIntent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.facebook.ads.redexgen.X.LV.A02(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.util.activity.AdActivityIntent.putExtra(java.lang.String, long):android.content.Intent
        // invoke: com.facebook.ads.redexgen.X.LL.A09(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.internal.util.activity.AdActivityIntent):void
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.90.<init>(java.lang.Throwable):void
        // invoke: com.facebook.ads.redexgen.X.LV.A02(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8y.A8y(java.lang.String, int, com.facebook.ads.redexgen.X.90):void
        // invoke: com.facebook.ads.redexgen.X.LV.A02(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.LV.A02(int, int, int):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private final A07(com.facebook.ads.redexgen.X.Xo, android.net.Uri, java.lang.String):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.LL.A0D(com.facebook.ads.redexgen.X.Xo, android.net.Uri, java.lang.String):boolean
    }
    private final A08(com.facebook.ads.redexgen.X.Xo, android.net.Uri, java.lang.String):void {
        // registers=6, insnsUnits=27, instructions=13, tries=0
        // invoke: com.facebook.ads.redexgen.X.JR.A05(android.content.Context):boolean
        // invoke: com.facebook.ads.redexgen.X.LV.A0B(android.net.Uri):boolean
        // invoke: com.facebook.ads.redexgen.X.LV.A06(com.facebook.ads.redexgen.X.Xo, android.net.Uri, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.A89(boolean):void
        // invoke: com.facebook.ads.redexgen.X.LV.A04(com.facebook.ads.redexgen.X.Xo, android.net.Uri):void
    }
    public static A09(com.facebook.ads.redexgen.X.LV, com.facebook.ads.redexgen.X.Xo, android.net.Uri, java.lang.String):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.LV.A07(com.facebook.ads.redexgen.X.Xo, android.net.Uri, java.lang.String):void
    }
    public static A0A(com.facebook.ads.redexgen.X.LV, com.facebook.ads.redexgen.X.Xo, android.net.Uri, java.lang.String):void {
        // registers=9, insnsUnits=63, instructions=34, tries=1
        // invoke: com.facebook.ads.redexgen.X.LV.A0B(android.net.Uri):boolean
        // invoke: android.net.Uri.getHost():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.LV.A02(int, int, int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.net.Uri.getScheme():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.LV.A02(int, int, int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.LV.A05(com.facebook.ads.redexgen.X.Xo, android.net.Uri):void
        // invoke: com.facebook.ads.redexgen.X.LV.A08(com.facebook.ads.redexgen.X.Xo, android.net.Uri, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.LV.A08(com.facebook.ads.redexgen.X.Xo, android.net.Uri, java.lang.String):void
    }
    public static A0B(android.net.Uri):boolean {
        // registers=6, insnsUnits=103, instructions=57, tries=0
        // const-string: "9DaYNTGnU6m41BFJKxw5hEDOoLHVmNBK"
        // type-ref: java.lang.RuntimeException
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.facebook.ads.redexgen.X.LV->A01:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.LV->A01:java.lang.String[]
        // invoke: android.security.NetworkSecurityPolicy.getInstance():android.security.NetworkSecurityPolicy
        // invoke: android.security.NetworkSecurityPolicy.isCleartextTrafficPermitted():boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: android.security.NetworkSecurityPolicy.getInstance():android.security.NetworkSecurityPolicy
        // invoke: android.net.Uri.getHost():java.lang.String
        // invoke: android.security.NetworkSecurityPolicy.isCleartextTrafficPermitted(java.lang.String):boolean
        // invoke: android.net.Uri.getScheme():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.LV.A02(int, int, int):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.facebook.ads.redexgen.X.LV.A02(int, int, int):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.RuntimeException.<init>():void
    }
    private A0C(com.facebook.ads.redexgen.X.Xo):boolean {
        // registers=8, insnsUnits=79, instructions=41, tries=0
        // type-ref: android.content.Intent
        // type-ref: android.content.pm.ResolveInfo
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->applicationInfo:android.content.pm.ApplicationInfo
        // field-ref: android.content.pm.ApplicationInfo->packageName:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.LV.A02(int, int, int):java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: com.facebook.ads.redexgen.X.LV.A02(int, int, int):java.lang.String
        // invoke: android.content.Intent.<init>(java.lang.String, android.net.Uri):void
        // invoke: com.facebook.ads.redexgen.X.Xo.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.queryIntentActivities(android.content.Intent, int):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.LV.A02(int, int, int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
}
