package com.vungle.warren.error;
// SourceFile: VungleError.java from classes2.dex
public class VungleError extends java.lang.Error {
    public static final int CONFIG_FAILED;
    public static final int ID_NOT_FOUND;
    public static final int INDEX_HTML_MISSING;
    public static final int INVALID_URL;
    public static final int MALFORMED_AD_RESPONSE;
    public static final int MRAID_FILE_MISSING;
    public static final int NO_AD_AVAILABLE;
    static final int SLEEP;
    static final int UNKNOWN_ERROR;
    public static final int WILL_PLAY_AD_DISABLED;
    private int code;

    public <init>(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.error.VungleError->code:int
        // invoke: java.lang.Error.<init>():void
    }
    public getErrorCode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.error.VungleError->code:int
    }
    public getLocalizedMessage():java.lang.String {
        // registers=4, insnsUnits=92, instructions=36, tries=0
        // const-string: "Error Code "
        // const-string: " is not recognized!"
        // const-string: "invalid url"
        // const-string: "invalid ad response"
        // const-string: "/config returned an error"
        // const-string: "/config has disabled /will_play_ad"
        // const-string: "index.html was not found. 404!"
        // const-string: "mraid.js was not found. 404!"
        // const-string: "Unknown Error encountered."
        // const-string: "No object for the given identifier was found"
        // const-string: "Sleep Code Returned"
        // const-string: "No Advertisement is currently available"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.error.VungleError->code:int
        // field-ref: com.vungle.warren.error.VungleError->code:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
