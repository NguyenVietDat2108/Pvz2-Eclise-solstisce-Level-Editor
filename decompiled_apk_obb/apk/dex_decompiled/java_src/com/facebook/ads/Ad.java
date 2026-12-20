package com.facebook.ads;
// SourceFile: Ad.java from classes.dex
public  abstract interface Ad {
    public abstract destroy():void {
    }
    public abstract getPlacementId():java.lang.String {
    }
    public abstract isAdInvalidated():boolean {
    }
    public abstract loadAd():void {
    }
    public abstract setExtraHints(com.facebook.ads.ExtraHints):void {
    }
}
