package com.applovin.sdk;
// from classes.dex
public class AppLovinInitProvider extends android.content.ContentProvider {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.content.ContentProvider.<init>():void
    }
    public delete(android.net.Uri, java.lang.String, java.lang.String[]):int {
        // registers=4, insnsUnits=2, instructions=2, tries=0
    }
    public getType(android.net.Uri):java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.sdk.AppLovinContentProviderUtils.getType(android.net.Uri):java.lang.String
    }
    public insert(android.net.Uri, android.content.ContentValues):android.net.Uri {
        // registers=3, insnsUnits=2, instructions=2, tries=0
    }
    public onCreate():boolean {
        // registers=2, insnsUnits=22, instructions=11, tries=0
        // invoke: com.applovin.sdk.AppLovinInitProvider.getContext():android.content.Context
        // invoke: com.applovin.impl.sdk.utils.Utils.isTestApp(android.content.Context):boolean
        // invoke: com.applovin.impl.sdk.n.a():void
        // invoke: com.applovin.sdk.AppLovinInitProvider.getContext():android.content.Context
        // invoke: com.applovin.impl.sdk.m.a(android.content.Context):void
    }
    public openFile(android.net.Uri, java.lang.String):android.os.ParcelFileDescriptor {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.sdk.AppLovinContentProviderUtils.openFile(android.net.Uri):android.os.ParcelFileDescriptor
    }
    public query(android.net.Uri, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String):android.database.Cursor {
        // registers=6, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.sdk.AppLovinContentProviderUtils.query(android.net.Uri):android.database.Cursor
    }
    public update(android.net.Uri, android.content.ContentValues, java.lang.String, java.lang.String[]):int {
        // registers=5, insnsUnits=2, instructions=2, tries=0
    }
}
