package com.applovin.sdk;
// from classes.dex
public  abstract interface AppLovinAd {
    public abstract getAdIdNumber():long {
    }
    public abstract getAdValue(java.lang.String):java.lang.String {
    }
    public abstract getAdValue(java.lang.String, java.lang.String):java.lang.String {
    }
    public abstract getSize():com.applovin.sdk.AppLovinAdSize {
    }
    public abstract getType():com.applovin.sdk.AppLovinAdType {
    }
    public abstract getZoneId():java.lang.String {
    }
    public abstract isVideoAd():boolean {
    }
}
