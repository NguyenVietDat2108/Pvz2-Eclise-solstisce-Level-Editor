package com.unity3d.services.analytics;
// SourceFile: AcquisitionType.java from classes2.dex
public final enum AcquisitionType extends java.lang.Enum {
    private static final com.unity3d.services.analytics.AcquisitionType[] $VALUES;
    public static final enum com.unity3d.services.analytics.AcquisitionType PREMIUM;
    public static final enum com.unity3d.services.analytics.AcquisitionType SOFT;

    static <clinit>():void {
        // registers=5, insnsUnits=30, instructions=16, tries=0
        // const-string: "SOFT"
        // const-string: "PREMIUM"
        // type-ref: com.unity3d.services.analytics.AcquisitionType
        // type-ref: com.unity3d.services.analytics.AcquisitionType
        // type-ref: com.unity3d.services.analytics.AcquisitionType[]
        // field-ref: com.unity3d.services.analytics.AcquisitionType->SOFT:com.unity3d.services.analytics.AcquisitionType
        // field-ref: com.unity3d.services.analytics.AcquisitionType->PREMIUM:com.unity3d.services.analytics.AcquisitionType
        // field-ref: com.unity3d.services.analytics.AcquisitionType->$VALUES:com.unity3d.services.analytics.AcquisitionType[]
        // invoke: com.unity3d.services.analytics.AcquisitionType.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.analytics.AcquisitionType.<init>(java.lang.String, int):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):com.unity3d.services.analytics.AcquisitionType {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.unity3d.services.analytics.AcquisitionType
        // type-ref: com.unity3d.services.analytics.AcquisitionType
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.unity3d.services.analytics.AcquisitionType[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.unity3d.services.analytics.AcquisitionType[]
        // field-ref: com.unity3d.services.analytics.AcquisitionType->$VALUES:com.unity3d.services.analytics.AcquisitionType[]
        // invoke: com.unity3d.services.analytics.AcquisitionType[].clone():java.lang.Object
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=23, instructions=14, tries=0
        // const-string: ""
        // const-string: "premium"
        // const-string: "soft"
        // field-ref: com.unity3d.services.analytics.AcquisitionType$1->$SwitchMap$com$unity3d$services$analytics$AcquisitionType:int[]
        // invoke: com.unity3d.services.analytics.AcquisitionType.ordinal():int
    }
}
