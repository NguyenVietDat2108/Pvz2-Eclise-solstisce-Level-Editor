package com.google.android.gms.games.event;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public  abstract interface Event implements android.os.Parcelable, com.google.android.gms.common.data.Freezable {
    public abstract getDescription():java.lang.String {
    }
    public abstract getDescription(android.database.CharArrayBuffer):void {
    }
    public abstract getEventId():java.lang.String {
    }
    public abstract getFormattedValue():java.lang.String {
    }
    public abstract getFormattedValue(android.database.CharArrayBuffer):void {
    }
    public abstract getIconImageUri():android.net.Uri {
    }
    public abstract getIconImageUrl():java.lang.String {
    }
    public abstract getName():java.lang.String {
    }
    public abstract getName(android.database.CharArrayBuffer):void {
    }
    public abstract getPlayer():com.google.android.gms.games.Player {
    }
    public abstract getValue():long {
    }
    public abstract isVisible():boolean {
    }
}
