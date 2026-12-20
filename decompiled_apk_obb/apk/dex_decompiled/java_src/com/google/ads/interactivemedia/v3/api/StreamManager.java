package com.google.ads.interactivemedia.v3.api;
// SourceFile: IMASDK from classes.dex
public  abstract interface StreamManager implements com.google.ads.interactivemedia.v3.api.BaseManager {
    public abstract getAdProgressInfo():com.google.ads.interactivemedia.v3.api.AdProgressInfo {
    }
    public abstract getContentTimeForStreamTime(double):double {
    }
    public abstract getCuePoints():java.util.List {
    }
    public abstract getPreviousCuePointForStreamTime(double):com.google.ads.interactivemedia.v3.api.CuePoint {
    }
    public abstract getStreamId():java.lang.String {
    }
    public abstract getStreamTimeForContentTime(double):double {
    }
}
