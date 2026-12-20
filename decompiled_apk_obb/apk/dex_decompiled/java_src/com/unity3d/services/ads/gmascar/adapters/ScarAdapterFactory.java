package com.unity3d.services.ads.gmascar.adapters;
// SourceFile: ScarAdapterFactory.java from classes2.dex
public class ScarAdapterFactory {
    public static final int CODE_19_2;
    public static final int CODE_19_5;
    public static final int CODE_19_7;
    public static final int CODE_20_0;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public createScarAdapter(long, com.unity3d.scar.adapter.common.IAdsErrorHandler):com.unity3d.scar.adapter.common.IScarAdapter {
        // registers=7, insnsUnits=63, instructions=31, tries=0
        // const-string: "SCAR version %s is not supported."
        // type-ref: com.unity3d.scar.adapter.v2000.ScarAdapter
        // type-ref: com.unity3d.scar.adapter.v1950.ScarAdapter
        // type-ref: com.unity3d.scar.adapter.v1920.ScarAdapter
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.scar.adapter.v2000.ScarAdapter.<init>(com.unity3d.scar.adapter.common.IAdsErrorHandler):void
        // invoke: com.unity3d.scar.adapter.v1950.ScarAdapter.<init>(com.unity3d.scar.adapter.common.IAdsErrorHandler):void
        // invoke: com.unity3d.scar.adapter.v1920.ScarAdapter.<init>(com.unity3d.scar.adapter.common.IAdsErrorHandler):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String, java.lang.Object[]):void
    }
}
