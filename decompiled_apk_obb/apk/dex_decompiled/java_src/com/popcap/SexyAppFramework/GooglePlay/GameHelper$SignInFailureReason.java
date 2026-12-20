package com.popcap.SexyAppFramework.GooglePlay;
// SourceFile: GameHelper.java from classes2.dex
public class GameHelper$SignInFailureReason {
    public static final int NO_ACTIVITY_RESULT_CODE;
    int mActivityResultCode;
    int mServiceErrorCode;

    public <init>(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelper$SignInFailureReason.<init>(int, int):void
    }
    public <init>(int, int):void {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper$SignInFailureReason->mServiceErrorCode:int
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper$SignInFailureReason->mActivityResultCode:int
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper$SignInFailureReason->mServiceErrorCode:int
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper$SignInFailureReason->mActivityResultCode:int
        // invoke: java.lang.Object.<init>():void
    }
    public getActivityResultCode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper$SignInFailureReason->mActivityResultCode:int
    }
    public getServiceErrorCode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper$SignInFailureReason->mServiceErrorCode:int
    }
    public toString():java.lang.String {
        // registers=5, insnsUnits=62, instructions=28, tries=0
        // const-string: "SignInFailureReason(serviceErrorCode:"
        // const-string: ")"
        // const-string: ",activityResultCode:"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper$SignInFailureReason->mServiceErrorCode:int
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper$SignInFailureReason->mActivityResultCode:int
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelper$SignInFailureReason->mActivityResultCode:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelperUtils.errorCodeToString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelperUtils.activityResponseCodeToString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
