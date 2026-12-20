package com.android.installreferrer.api;
// SourceFile: ReferrerDetails.java from classes.dex
public class ReferrerDetails {
    private static final java.lang.String KEY_INSTALL_BEGIN_TIMESTAMP;
    private static final java.lang.String KEY_INSTALL_REFERRER;
    private static final java.lang.String KEY_REFERRER_CLICK_TIMESTAMP;
    private final android.os.Bundle mOriginalBundle;

    public <init>(android.os.Bundle):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.android.installreferrer.api.ReferrerDetails->mOriginalBundle:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
    }
    public getInstallBeginTimestampSeconds():long {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "install_begin_timestamp_seconds"
        // field-ref: com.android.installreferrer.api.ReferrerDetails->mOriginalBundle:android.os.Bundle
        // invoke: android.os.Bundle.getLong(java.lang.String):long
    }
    public getInstallReferrer():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "install_referrer"
        // field-ref: com.android.installreferrer.api.ReferrerDetails->mOriginalBundle:android.os.Bundle
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
    }
    public getReferrerClickTimestampSeconds():long {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "referrer_click_timestamp_seconds"
        // field-ref: com.android.installreferrer.api.ReferrerDetails->mOriginalBundle:android.os.Bundle
        // invoke: android.os.Bundle.getLong(java.lang.String):long
    }
}
