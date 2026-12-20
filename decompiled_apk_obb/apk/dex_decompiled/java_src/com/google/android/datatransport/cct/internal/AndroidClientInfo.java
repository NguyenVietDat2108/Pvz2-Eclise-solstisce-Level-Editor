package com.google.android.datatransport.cct.internal;
// SourceFile: AndroidClientInfo.java from classes.dex
public abstract class AndroidClientInfo {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static builder():com.google.android.datatransport.cct.internal.AndroidClientInfo$Builder {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.datatransport.cct.internal.AutoValue_AndroidClientInfo$Builder
        // invoke: com.google.android.datatransport.cct.internal.AutoValue_AndroidClientInfo$Builder.<init>():void
    }
    public abstract getApplicationBuild():java.lang.String {
    }
    public abstract getCountry():java.lang.String {
    }
    public abstract getDevice():java.lang.String {
    }
    public abstract getFingerprint():java.lang.String {
    }
    public abstract getHardware():java.lang.String {
    }
    public abstract getLocale():java.lang.String {
    }
    public abstract getManufacturer():java.lang.String {
    }
    public abstract getMccMnc():java.lang.String {
    }
    public abstract getModel():java.lang.String {
    }
    public abstract getOsBuild():java.lang.String {
    }
    public abstract getProduct():java.lang.String {
    }
    public abstract getSdkVersion():java.lang.Integer {
    }
}
