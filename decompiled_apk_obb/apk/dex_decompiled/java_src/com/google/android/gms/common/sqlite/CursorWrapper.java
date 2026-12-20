package com.google.android.gms.common.sqlite;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public class CursorWrapper extends android.database.CursorWrapper implements android.database.CrossProcessCursor {
    private android.database.AbstractWindowedCursor zza;

    public <init>(android.database.Cursor):void {
        // registers=5, insnsUnits=66, instructions=34, tries=0
        // const-string: "Unknown type: "
        // type-ref: android.database.CursorWrapper
        // type-ref: android.database.CursorWrapper
        // type-ref: android.database.AbstractWindowedCursor
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.String
        // type-ref: android.database.AbstractWindowedCursor
        // field-ref: com.google.android.gms.common.sqlite.CursorWrapper->zza:android.database.AbstractWindowedCursor
        // invoke: android.database.CursorWrapper.<init>(android.database.Cursor):void
        // invoke: android.database.CursorWrapper.getWrappedCursor():android.database.Cursor
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public fillWindow(int, android.database.CursorWindow):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.sqlite.CursorWrapper->zza:android.database.AbstractWindowedCursor
        // invoke: android.database.AbstractWindowedCursor.fillWindow(int, android.database.CursorWindow):void
    }
    public getWindow():android.database.CursorWindow {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.sqlite.CursorWrapper->zza:android.database.AbstractWindowedCursor
        // invoke: android.database.AbstractWindowedCursor.getWindow():android.database.CursorWindow
    }
    public final getWrappedCursor():android.database.Cursor {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.sqlite.CursorWrapper->zza:android.database.AbstractWindowedCursor
    }
    public final onMove(int, int):boolean {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.sqlite.CursorWrapper->zza:android.database.AbstractWindowedCursor
        // invoke: android.database.AbstractWindowedCursor.onMove(int, int):boolean
    }
    public setWindow(android.database.CursorWindow):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.sqlite.CursorWrapper->zza:android.database.AbstractWindowedCursor
        // invoke: android.database.AbstractWindowedCursor.setWindow(android.database.CursorWindow):void
    }
}
