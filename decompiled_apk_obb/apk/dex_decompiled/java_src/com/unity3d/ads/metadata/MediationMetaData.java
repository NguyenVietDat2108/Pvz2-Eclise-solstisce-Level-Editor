package com.unity3d.ads.metadata;
// SourceFile: MediationMetaData.java from classes2.dex
public class MediationMetaData extends com.unity3d.ads.metadata.MetaData {
    public static final java.lang.String KEY_MISSED_IMPRESSION_ORDINAL;
    public static final java.lang.String KEY_NAME;
    public static final java.lang.String KEY_ORDINAL;
    public static final java.lang.String KEY_VERSION;

    public <init>(android.content.Context):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // const-string: "mediation"
        // invoke: com.unity3d.ads.metadata.MetaData.<init>(android.content.Context):void
        // invoke: com.unity3d.ads.metadata.MediationMetaData.setCategory(java.lang.String):void
    }
    public setMissedImpressionOrdinal(int):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "missedImpressionOrdinal"
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.ads.metadata.MediationMetaData.set(java.lang.String, java.lang.Object):boolean
    }
    public setName(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "name"
        // invoke: com.unity3d.ads.metadata.MediationMetaData.set(java.lang.String, java.lang.Object):boolean
    }
    public setOrdinal(int):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "ordinal"
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.ads.metadata.MediationMetaData.set(java.lang.String, java.lang.Object):boolean
    }
    public setVersion(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "version"
        // invoke: com.unity3d.ads.metadata.MediationMetaData.set(java.lang.String, java.lang.Object):boolean
    }
}
