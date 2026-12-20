package com.unity3d.services.core.api;
// SourceFile: DownloadLatestWebViewStatus.java from classes2.dex
public final enum DownloadLatestWebViewStatus extends java.lang.Enum {
    private static final com.unity3d.services.core.api.DownloadLatestWebViewStatus[] $VALUES;
    public static final enum com.unity3d.services.core.api.DownloadLatestWebViewStatus BACKGROUND_DOWNLOAD_STARTED;
    public static final enum com.unity3d.services.core.api.DownloadLatestWebViewStatus INIT_QUEUE_NOT_EMPTY;
    public static final enum com.unity3d.services.core.api.DownloadLatestWebViewStatus INIT_QUEUE_NULL;
    public static final enum com.unity3d.services.core.api.DownloadLatestWebViewStatus MISSING_LATEST_CONFIG;
    private final int value;

    static <clinit>():void {
        // registers=9, insnsUnits=54, instructions=28, tries=0
        // const-string: "INIT_QUEUE_NULL"
        // const-string: "INIT_QUEUE_NOT_EMPTY"
        // const-string: "MISSING_LATEST_CONFIG"
        // const-string: "BACKGROUND_DOWNLOAD_STARTED"
        // type-ref: com.unity3d.services.core.api.DownloadLatestWebViewStatus
        // type-ref: com.unity3d.services.core.api.DownloadLatestWebViewStatus
        // type-ref: com.unity3d.services.core.api.DownloadLatestWebViewStatus
        // type-ref: com.unity3d.services.core.api.DownloadLatestWebViewStatus
        // type-ref: com.unity3d.services.core.api.DownloadLatestWebViewStatus[]
        // field-ref: com.unity3d.services.core.api.DownloadLatestWebViewStatus->INIT_QUEUE_NULL:com.unity3d.services.core.api.DownloadLatestWebViewStatus
        // field-ref: com.unity3d.services.core.api.DownloadLatestWebViewStatus->INIT_QUEUE_NOT_EMPTY:com.unity3d.services.core.api.DownloadLatestWebViewStatus
        // field-ref: com.unity3d.services.core.api.DownloadLatestWebViewStatus->MISSING_LATEST_CONFIG:com.unity3d.services.core.api.DownloadLatestWebViewStatus
        // field-ref: com.unity3d.services.core.api.DownloadLatestWebViewStatus->BACKGROUND_DOWNLOAD_STARTED:com.unity3d.services.core.api.DownloadLatestWebViewStatus
        // field-ref: com.unity3d.services.core.api.DownloadLatestWebViewStatus->$VALUES:com.unity3d.services.core.api.DownloadLatestWebViewStatus[]
        // invoke: com.unity3d.services.core.api.DownloadLatestWebViewStatus.<init>(java.lang.String, int, int):void
        // invoke: com.unity3d.services.core.api.DownloadLatestWebViewStatus.<init>(java.lang.String, int, int):void
        // invoke: com.unity3d.services.core.api.DownloadLatestWebViewStatus.<init>(java.lang.String, int, int):void
        // invoke: com.unity3d.services.core.api.DownloadLatestWebViewStatus.<init>(java.lang.String, int, int):void
    }
    private <init>(java.lang.String, int, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.core.api.DownloadLatestWebViewStatus->value:int
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):com.unity3d.services.core.api.DownloadLatestWebViewStatus {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.unity3d.services.core.api.DownloadLatestWebViewStatus
        // type-ref: com.unity3d.services.core.api.DownloadLatestWebViewStatus
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.unity3d.services.core.api.DownloadLatestWebViewStatus[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.unity3d.services.core.api.DownloadLatestWebViewStatus[]
        // field-ref: com.unity3d.services.core.api.DownloadLatestWebViewStatus->$VALUES:com.unity3d.services.core.api.DownloadLatestWebViewStatus[]
        // invoke: com.unity3d.services.core.api.DownloadLatestWebViewStatus[].clone():java.lang.Object
    }
    public getValue():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.api.DownloadLatestWebViewStatus->value:int
    }
}
