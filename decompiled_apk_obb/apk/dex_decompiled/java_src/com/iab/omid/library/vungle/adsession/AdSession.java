package com.iab.omid.library.vungle.adsession;
// from classes2.dex
public abstract class AdSession {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static createAdSession(com.iab.omid.library.vungle.adsession.AdSessionConfiguration, com.iab.omid.library.vungle.adsession.AdSessionContext):com.iab.omid.library.vungle.adsession.AdSession {
        // registers=3, insnsUnits=19, instructions=8, tries=0
        // const-string: "AdSessionConfiguration is null"
        // const-string: "AdSessionContext is null"
        // type-ref: com.iab.omid.library.vungle.adsession.a
        // invoke: com.iab.omid.library.vungle.d.e.a():void
        // invoke: com.iab.omid.library.vungle.d.e.a(java.lang.Object, java.lang.String):void
        // invoke: com.iab.omid.library.vungle.d.e.a(java.lang.Object, java.lang.String):void
        // invoke: com.iab.omid.library.vungle.adsession.a.<init>(com.iab.omid.library.vungle.adsession.AdSessionConfiguration, com.iab.omid.library.vungle.adsession.AdSessionContext):void
    }
    public abstract addFriendlyObstruction(android.view.View, com.iab.omid.library.vungle.adsession.FriendlyObstructionPurpose, java.lang.String):void {
    }
    public abstract error(com.iab.omid.library.vungle.adsession.ErrorType, java.lang.String):void {
    }
    public abstract finish():void {
    }
    public abstract getAdSessionId():java.lang.String {
    }
    public abstract getAdSessionStatePublisher():com.iab.omid.library.vungle.publisher.AdSessionStatePublisher {
    }
    public abstract registerAdView(android.view.View):void {
    }
    public abstract removeAllFriendlyObstructions():void {
    }
    public abstract removeFriendlyObstruction(android.view.View):void {
    }
    public abstract start():void {
    }
}
