package com.google.android.gms.drive;
// from classes.dex
public class ExecutionOptions$Builder {
    protected java.lang.String zzaq;
    protected boolean zzar;
    protected int zzas;

    public <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.drive.ExecutionOptions$Builder->zzas:int
        // invoke: java.lang.Object.<init>():void
    }
    public build():com.google.android.gms.drive.ExecutionOptions {
        // registers=5, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.google.android.gms.drive.ExecutionOptions
        // field-ref: com.google.android.gms.drive.ExecutionOptions$Builder->zzaq:java.lang.String
        // field-ref: com.google.android.gms.drive.ExecutionOptions$Builder->zzar:boolean
        // field-ref: com.google.android.gms.drive.ExecutionOptions$Builder->zzas:int
        // invoke: com.google.android.gms.drive.ExecutionOptions$Builder.zzo():void
        // invoke: com.google.android.gms.drive.ExecutionOptions.<init>(java.lang.String, boolean, int):void
    }
    public setConflictStrategy(int):com.google.android.gms.drive.ExecutionOptions$Builder {
        // registers=5, insnsUnits=36, instructions=18, tries=0
        // const-string: "Unrecognized value for conflict strategy: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.drive.ExecutionOptions$Builder->zzas:int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public setNotifyOnCompletion(boolean):com.google.android.gms.drive.ExecutionOptions$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.ExecutionOptions$Builder->zzar:boolean
    }
    public setTrackingTag(java.lang.String):com.google.android.gms.drive.ExecutionOptions$Builder {
        // registers=6, insnsUnits=44, instructions=25, tries=0
        // const-string: "trackingTag must not be null nor empty, and the length must be <= the maximum length (%s)"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.drive.ExecutionOptions$Builder->zzaq:java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    protected final zzo():void {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // const-string: "Cannot use CONFLICT_STRATEGY_KEEP_REMOTE without requesting completion notifications"
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.drive.ExecutionOptions$Builder->zzas:int
        // field-ref: com.google.android.gms.drive.ExecutionOptions$Builder->zzar:boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
