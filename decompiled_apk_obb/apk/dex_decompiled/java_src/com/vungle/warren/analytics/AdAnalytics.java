package com.vungle.warren.analytics;
// SourceFile: AdAnalytics.java from classes2.dex
public  abstract interface AdAnalytics {
    public abstract ping(java.lang.String[]):java.lang.String[] {
    }
    public abstract retryUnsent():java.lang.String[] {
    }
    public abstract ri(com.google.gson.JsonObject):void {
    }
    public abstract saveVungleUrls(java.lang.String[]):void {
    }
}
