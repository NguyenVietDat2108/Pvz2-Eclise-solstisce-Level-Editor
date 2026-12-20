package com.iab.omid.library.adcolony.a;
// SourceFile: SourceFile from classes2.dex
public final class d extends android.database.ContentObserver {
    private final android.content.Context a;
    private final android.media.AudioManager b;
    private final com.iab.omid.library.adcolony.a.a c;
    private final com.iab.omid.library.adcolony.a.c d;
    private float e;

    public <init>(android.os.Handler, android.content.Context, com.iab.omid.library.adcolony.a.a, com.iab.omid.library.adcolony.a.c):void {
        // registers=5, insnsUnits=20, instructions=10, tries=0
        // const-string: "audio"
        // type-ref: android.media.AudioManager
        // field-ref: com.iab.omid.library.adcolony.a.d->a:android.content.Context
        // field-ref: com.iab.omid.library.adcolony.a.d->b:android.media.AudioManager
        // field-ref: com.iab.omid.library.adcolony.a.d->c:com.iab.omid.library.adcolony.a.a
        // field-ref: com.iab.omid.library.adcolony.a.d->d:com.iab.omid.library.adcolony.a.c
        // invoke: android.database.ContentObserver.<init>(android.os.Handler):void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
    }
    private a(float):boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // field-ref: com.iab.omid.library.adcolony.a.d->e:float
    }
    private c():float {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // field-ref: com.iab.omid.library.adcolony.a.d->b:android.media.AudioManager
        // field-ref: com.iab.omid.library.adcolony.a.d->b:android.media.AudioManager
        // field-ref: com.iab.omid.library.adcolony.a.d->c:com.iab.omid.library.adcolony.a.a
        // invoke: android.media.AudioManager.getStreamVolume(int):int
        // invoke: android.media.AudioManager.getStreamMaxVolume(int):int
        // invoke: com.iab.omid.library.adcolony.a.a.a(int, int):float
    }
    private d():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.iab.omid.library.adcolony.a.d->d:com.iab.omid.library.adcolony.a.c
        // field-ref: com.iab.omid.library.adcolony.a.d->e:float
        // invoke: com.iab.omid.library.adcolony.a.c.a(float):void
    }
    public a():void {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.iab.omid.library.adcolony.a.d->e:float
        // field-ref: com.iab.omid.library.adcolony.a.d->a:android.content.Context
        // field-ref: android.provider.Settings$System->CONTENT_URI:android.net.Uri
        // invoke: com.iab.omid.library.adcolony.a.d.c():float
        // invoke: com.iab.omid.library.adcolony.a.d.d():void
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.content.ContentResolver.registerContentObserver(android.net.Uri, boolean, android.database.ContentObserver):void
    }
    public b():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.iab.omid.library.adcolony.a.d->a:android.content.Context
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.content.ContentResolver.unregisterContentObserver(android.database.ContentObserver):void
    }
    public onChange(boolean):void {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // field-ref: com.iab.omid.library.adcolony.a.d->e:float
        // invoke: android.database.ContentObserver.onChange(boolean):void
        // invoke: com.iab.omid.library.adcolony.a.d.c():float
        // invoke: com.iab.omid.library.adcolony.a.d.a(float):boolean
        // invoke: com.iab.omid.library.adcolony.a.d.d():void
    }
}
