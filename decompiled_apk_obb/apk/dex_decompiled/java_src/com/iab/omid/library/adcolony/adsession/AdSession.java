package com.iab.omid.library.adcolony.adsession;
// SourceFile: SourceFile from classes2.dex
public abstract class AdSession {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static createAdSession(com.iab.omid.library.adcolony.adsession.AdSessionConfiguration, com.iab.omid.library.adcolony.adsession.AdSessionContext):com.iab.omid.library.adcolony.adsession.AdSession {
        // registers=3, insnsUnits=19, instructions=8, tries=0
        // const-string: "AdSessionConfiguration is null"
        // const-string: "AdSessionContext is null"
        // type-ref: com.iab.omid.library.adcolony.adsession.a
        // invoke: com.iab.omid.library.adcolony.d.e.a():void
        // invoke: com.iab.omid.library.adcolony.d.e.a(java.lang.Object, java.lang.String):void
        // invoke: com.iab.omid.library.adcolony.d.e.a(java.lang.Object, java.lang.String):void
        // invoke: com.iab.omid.library.adcolony.adsession.a.<init>(com.iab.omid.library.adcolony.adsession.AdSessionConfiguration, com.iab.omid.library.adcolony.adsession.AdSessionContext):void
    }
    public abstract addFriendlyObstruction(android.view.View, com.iab.omid.library.adcolony.adsession.FriendlyObstructionPurpose, java.lang.String):void {
    }
    public abstract error(com.iab.omid.library.adcolony.adsession.ErrorType, java.lang.String):void {
    }
    public abstract finish():void {
    }
    public abstract getAdSessionId():java.lang.String {
    }
    public abstract getAdSessionStatePublisher():com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher {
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
