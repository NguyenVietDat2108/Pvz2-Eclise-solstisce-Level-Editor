package com.vungle.warren.utility;
// SourceFile: VungleProvider.java from classes2.dex
public final class VungleProvider extends android.content.ContentProvider {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.content.ContentProvider.<init>():void
    }
    public delete(android.net.Uri, java.lang.String, java.lang.String[]):int {
        // registers=4, insnsUnits=2, instructions=2, tries=0
    }
    public getType(android.net.Uri):java.lang.String {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public insert(android.net.Uri, android.content.ContentValues):android.net.Uri {
        // registers=3, insnsUnits=2, instructions=2, tries=0
    }
    public onCreate():boolean {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // invoke: com.vungle.warren.utility.VungleProvider.getContext():android.content.Context
        // invoke: com.vungle.warren.utility.ActivityManager.getInstance():com.vungle.warren.utility.ActivityManager
        // invoke: com.vungle.warren.utility.ActivityManager.init(android.content.Context):void
    }
    public query(android.net.Uri, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String):android.database.Cursor {
        // registers=6, insnsUnits=2, instructions=2, tries=0
    }
    public update(android.net.Uri, android.content.ContentValues, java.lang.String, java.lang.String[]):int {
        // registers=5, insnsUnits=2, instructions=2, tries=0
    }
}
