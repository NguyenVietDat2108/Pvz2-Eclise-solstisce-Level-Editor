package com.google.ads.interactivemedia.v3.api;
// SourceFile: IMASDK from classes.dex
public final class AdError extends java.lang.Exception {
    private final com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode a;
    private final com.google.ads.interactivemedia.v3.api.AdError$AdErrorType b;

    public <init>(com.google.ads.interactivemedia.v3.api.AdError$AdErrorType, int, java.lang.String):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode.a(int):com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode
        // invoke: com.google.ads.interactivemedia.v3.api.AdError.<init>(com.google.ads.interactivemedia.v3.api.AdError$AdErrorType, com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode, java.lang.String):void
    }
    public <init>(com.google.ads.interactivemedia.v3.api.AdError$AdErrorType, com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode, java.lang.String):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError->b:com.google.ads.interactivemedia.v3.api.AdError$AdErrorType
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError->a:com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode
        // invoke: java.lang.Exception.<init>(java.lang.String):void
    }
    public getErrorCode():com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError->a:com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode
    }
    public getErrorCodeNumber():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError->a:com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode
        // invoke: com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode.getErrorNumber():int
    }
    public getErrorType():com.google.ads.interactivemedia.v3.api.AdError$AdErrorType {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError->b:com.google.ads.interactivemedia.v3.api.AdError$AdErrorType
    }
    public getMessage():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.Exception.getMessage():java.lang.String
    }
    public toString():java.lang.String {
        // registers=6, insnsUnits=83, instructions=39, tries=0
        // const-string: "AdError [errorType: "
        // const-string: ", errorCode: "
        // const-string: ", message: "
        // const-string: "]"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError->b:com.google.ads.interactivemedia.v3.api.AdError$AdErrorType
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError->a:com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: com.google.ads.interactivemedia.v3.api.AdError.getMessage():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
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
}
