package com.iab.omid.library.adcolony.b;
// SourceFile: SourceFile from classes2.dex
public class e {
    private static com.iab.omid.library.adcolony.b.e a;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.iab.omid.library.adcolony.b.e
        // field-ref: com.iab.omid.library.adcolony.b.e->a:com.iab.omid.library.adcolony.b.e
        // invoke: com.iab.omid.library.adcolony.b.e.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static a():com.iab.omid.library.adcolony.b.e {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.adcolony.b.e->a:com.iab.omid.library.adcolony.b.e
    }
    public a(android.webkit.WebView):void {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // const-string: "finishSession"
        // type-ref: java.lang.Object[]
        // invoke: com.iab.omid.library.adcolony.b.e.a(android.webkit.WebView, java.lang.String, java.lang.Object[]):void
    }
    public a(android.webkit.WebView, float):void {
        // registers=5, insnsUnits=16, instructions=9, tries=0
        // const-string: "setDeviceVolume"
        // type-ref: java.lang.Object[]
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.iab.omid.library.adcolony.b.e.a(android.webkit.WebView, java.lang.String, java.lang.Object[]):void
    }
    public a(android.webkit.WebView, com.iab.omid.library.adcolony.adsession.ErrorType, java.lang.String):void {
        // registers=6, insnsUnits=19, instructions=11, tries=0
        // const-string: "error"
        // type-ref: java.lang.Object[]
        // invoke: com.iab.omid.library.adcolony.adsession.ErrorType.toString():java.lang.String
        // invoke: com.iab.omid.library.adcolony.b.e.a(android.webkit.WebView, java.lang.String, java.lang.Object[]):void
    }
    public a(android.webkit.WebView, java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=26, instructions=13, tries=0
        // const-string: "(function() {this.omidVerificationProperties = this.omidVerificationProperties || {};this.omidVerificationProperties.injectionId = '%INJECTION_ID%';var script=document.createElement('script');script.setAttribute(\"type\",\"text/javascript\");script.setAttribute(\"src\",\"%SCRIPT_SRC%\");document.body.appendChild(script);})();"
        // const-string: "%SCRIPT_SRC%"
        // const-string: "%INJECTION_ID%"
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: com.iab.omid.library.adcolony.b.e.a(android.webkit.WebView, java.lang.String):boolean
    }
    public a(android.webkit.WebView, java.lang.String, org.json.JSONObject):void {
        // registers=8, insnsUnits=25, instructions=14, tries=0
        // const-string: "publishMediaEvent"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // invoke: com.iab.omid.library.adcolony.b.e.a(android.webkit.WebView, java.lang.String, java.lang.Object[]):void
        // invoke: com.iab.omid.library.adcolony.b.e.a(android.webkit.WebView, java.lang.String, java.lang.Object[]):void
    }
    public a(android.webkit.WebView, java.lang.String, org.json.JSONObject, org.json.JSONObject, org.json.JSONObject):void {
        // registers=8, insnsUnits=21, instructions=13, tries=0
        // const-string: "startSession"
        // type-ref: java.lang.Object[]
        // invoke: com.iab.omid.library.adcolony.b.e.a(android.webkit.WebView, java.lang.String, java.lang.Object[]):void
    }
    a(android.webkit.WebView, java.lang.String, java.lang.Object[]):void {
        // registers=6, insnsUnits=55, instructions=23, tries=0
        // const-string: "javascript: if(window.omidBridge!==undefined){omidBridge."
        // const-string: "("
        // const-string: ")}"
        // const-string: "The WebView is null for "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.iab.omid.library.adcolony.b.e.a(java.lang.StringBuilder, java.lang.Object[]):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.iab.omid.library.adcolony.b.e.a(android.webkit.WebView, java.lang.StringBuilder):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.iab.omid.library.adcolony.d.c.a(java.lang.String):void
    }
    a(android.webkit.WebView, java.lang.StringBuilder):void {
        // registers=6, insnsUnits=34, instructions=17, tries=0
        // type-ref: com.iab.omid.library.adcolony.b.e$a
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.webkit.WebView.getHandler():android.os.Handler
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: android.os.Handler.getLooper():android.os.Looper
        // invoke: com.iab.omid.library.adcolony.b.e$a.<init>(com.iab.omid.library.adcolony.b.e, android.webkit.WebView, java.lang.String):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
        // invoke: android.webkit.WebView.loadUrl(java.lang.String):void
    }
    public a(android.webkit.WebView, org.json.JSONObject):void {
        // registers=5, insnsUnits=12, instructions=7, tries=0
        // const-string: "init"
        // type-ref: java.lang.Object[]
        // invoke: com.iab.omid.library.adcolony.b.e.a(android.webkit.WebView, java.lang.String, java.lang.Object[]):void
    }
    a(java.lang.StringBuilder, java.lang.Object[]):void {
        // registers=8, insnsUnits=70, instructions=35, tries=0
        // const-string: "{"
        // const-string: ","
        // type-ref: java.lang.String
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.length():int
        // invoke: java.lang.StringBuilder.setLength(int):void
    }
    public a(android.webkit.WebView, java.lang.String):boolean {
        // registers=5, insnsUnits=32, instructions=16, tries=0
        // const-string: "javascript: "
        // type-ref: java.lang.StringBuilder
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.webkit.WebView.loadUrl(java.lang.String):void
    }
    public b(android.webkit.WebView):void {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // const-string: "publishImpressionEvent"
        // type-ref: java.lang.Object[]
        // invoke: com.iab.omid.library.adcolony.b.e.a(android.webkit.WebView, java.lang.String, java.lang.Object[]):void
    }
    public b(android.webkit.WebView, java.lang.String):void {
        // registers=5, insnsUnits=12, instructions=7, tries=0
        // const-string: "setNativeViewHierarchy"
        // type-ref: java.lang.Object[]
        // invoke: com.iab.omid.library.adcolony.b.e.a(android.webkit.WebView, java.lang.String, java.lang.Object[]):void
    }
    public b(android.webkit.WebView, org.json.JSONObject):void {
        // registers=5, insnsUnits=12, instructions=7, tries=0
        // const-string: "publishLoadedEvent"
        // type-ref: java.lang.Object[]
        // invoke: com.iab.omid.library.adcolony.b.e.a(android.webkit.WebView, java.lang.String, java.lang.Object[]):void
    }
    public c(android.webkit.WebView):void {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // const-string: "publishLoadedEvent"
        // type-ref: java.lang.Object[]
        // invoke: com.iab.omid.library.adcolony.b.e.a(android.webkit.WebView, java.lang.String, java.lang.Object[]):void
    }
    public c(android.webkit.WebView, java.lang.String):void {
        // registers=5, insnsUnits=12, instructions=7, tries=0
        // const-string: "setState"
        // type-ref: java.lang.Object[]
        // invoke: com.iab.omid.library.adcolony.b.e.a(android.webkit.WebView, java.lang.String, java.lang.Object[]):void
    }
}
