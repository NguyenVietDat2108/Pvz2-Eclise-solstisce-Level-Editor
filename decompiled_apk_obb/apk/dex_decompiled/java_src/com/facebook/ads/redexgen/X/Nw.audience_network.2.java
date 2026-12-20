package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Nw extends android.webkit.WebChromeClient {
    public static byte[] A03;
    public static java.lang.String[] A04;
    public final java.lang.ref.WeakReference A00;
    public final java.lang.ref.WeakReference A01;
    public final java.lang.ref.WeakReference A02;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "YcV2lPdb1GD"
        // const-string: "n5DgX5QSw4FQX59vcvxBmCs4C4mD4"
        // const-string: "EksZFw55Ld98qazTViJtw6pSuONG6"
        // const-string: "FQxvmp8vruM"
        // const-string: "8OOSEuFQ7OrFhHkYKSo1UtYVyasxVGnA"
        // const-string: "3ltH6wFp1GB97FT9l8RHOrWs4kHkX0iG"
        // const-string: "Qgk2ZsNAH7VHvpqjGWkwA7olVBMIpezg"
        // const-string: "lYuGhUBeP576iz9ihjd4qaMvDoX6gejl"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Nw->A04:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.Nw.A01():void
    }
    public <init>(java.lang.ref.WeakReference, java.lang.ref.WeakReference, java.lang.ref.WeakReference):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Nw->A00:java.lang.ref.WeakReference
        // field-ref: com.facebook.ads.redexgen.X.Nw->A01:java.lang.ref.WeakReference
        // field-ref: com.facebook.ads.redexgen.X.Nw->A02:java.lang.ref.WeakReference
        // invoke: android.webkit.WebChromeClient.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=7, insnsUnits=57, instructions=32, tries=0
        // const-string: "SJN5rebrF3WLAsOm1fkdotQMSgQRMUzH"
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Nw->A03:byte[]
        // field-ref: com.facebook.ads.redexgen.X.Nw->A04:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Nw->A04:java.lang.String[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=58, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Nw->A03:byte[]
    }
    private A02(android.webkit.ValueCallback):boolean {
        // registers=10, insnsUnits=136, instructions=68, tries=1
        // type-ref: com.facebook.ads.redexgen.X.Xo
        // type-ref: android.content.Intent
        // type-ref: com.facebook.ads.redexgen.X.90
        // field-ref: com.facebook.ads.redexgen.X.Nw->A00:java.lang.ref.WeakReference
        // field-ref: com.facebook.ads.redexgen.X.8z->A2R:int
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.Xo.A0C():android.app.Activity
        // invoke: com.facebook.ads.redexgen.X.T4.A0C():boolean
        // invoke: com.facebook.ads.redexgen.X.T4.A01():android.webkit.ValueCallback
        // invoke: com.facebook.ads.redexgen.X.T4.A01():android.webkit.ValueCallback
        // invoke: android.webkit.ValueCallback.onReceiveValue(java.lang.Object):void
        // invoke: com.facebook.ads.redexgen.X.T4.A03(android.webkit.ValueCallback):android.webkit.ValueCallback
        // invoke: com.facebook.ads.redexgen.X.T4.A03(android.webkit.ValueCallback):android.webkit.ValueCallback
        // invoke: com.facebook.ads.redexgen.X.Nw.A00(int, int, int):java.lang.String
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.Nw.A00(int, int, int):java.lang.String
        // invoke: android.content.Intent.addCategory(java.lang.String):android.content.Intent
        // invoke: com.facebook.ads.redexgen.X.Nw.A00(int, int, int):java.lang.String
        // invoke: android.content.Intent.setType(java.lang.String):android.content.Intent
        // invoke: com.facebook.ads.redexgen.X.Xo.A0C():android.app.Activity
        // invoke: com.facebook.ads.redexgen.X.Nw.A00(int, int, int):java.lang.String
        // invoke: android.content.Intent.createChooser(android.content.Intent, java.lang.CharSequence):android.content.Intent
        // invoke: android.app.Activity.startActivityForResult(android.content.Intent, int):void
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.90.<init>(java.lang.Throwable):void
        // invoke: com.facebook.ads.redexgen.X.Nw.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8y.A8z(java.lang.String, int, com.facebook.ads.redexgen.X.90):void
        // invoke: com.facebook.ads.redexgen.X.T4.A03(android.webkit.ValueCallback):android.webkit.ValueCallback
    }
    public final onConsoleMessage(android.webkit.ConsoleMessage):boolean {
        // registers=6, insnsUnits=33, instructions=17, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Nr
        // field-ref: com.facebook.ads.redexgen.X.Nw->A02:java.lang.ref.WeakReference
        // field-ref: android.webkit.ConsoleMessage$MessageLevel->LOG:android.webkit.ConsoleMessage$MessageLevel
        // invoke: android.webkit.ConsoleMessage.message():java.lang.String
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.webkit.ConsoleMessage.messageLevel():android.webkit.ConsoleMessage$MessageLevel
        // invoke: com.facebook.ads.redexgen.X.Nr.A04(java.lang.String):void
    }
    public final onProgressChanged(android.webkit.WebView, int):void {
        // registers=4, insnsUnits=30, instructions=14, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Nr
        // type-ref: com.facebook.ads.redexgen.X.Nu
        // field-ref: com.facebook.ads.redexgen.X.Nw->A02:java.lang.ref.WeakReference
        // field-ref: com.facebook.ads.redexgen.X.Nw->A01:java.lang.ref.WeakReference
        // invoke: android.webkit.WebChromeClient.onProgressChanged(android.webkit.WebView, int):void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.Nr.A03():void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.Nu.ABw(int):void
    }
    public final onReceivedTitle(android.webkit.WebView, java.lang.String):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Nu
        // field-ref: com.facebook.ads.redexgen.X.Nw->A01:java.lang.ref.WeakReference
        // invoke: android.webkit.WebChromeClient.onReceivedTitle(android.webkit.WebView, java.lang.String):void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.Nu.AC1(java.lang.String):void
    }
    public final onShowFileChooser(android.webkit.WebView, android.webkit.ValueCallback, android.webkit.WebChromeClient$FileChooserParams):boolean {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.Nw.A02(android.webkit.ValueCallback):boolean
    }
}
