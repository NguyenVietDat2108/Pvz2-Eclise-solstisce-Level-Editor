package com.google.android.datatransport.cct.internal;
// SourceFile: NetworkConnectionInfo.java from classes.dex
public final enum NetworkConnectionInfo$NetworkType extends java.lang.Enum {
    private static final com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType[] $VALUES;
    public static final enum com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType BLUETOOTH;
    public static final enum com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType DUMMY;
    public static final enum com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType ETHERNET;
    public static final enum com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType MOBILE;
    public static final enum com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType MOBILE_CBS;
    public static final enum com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType MOBILE_DUN;
    public static final enum com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType MOBILE_EMERGENCY;
    public static final enum com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType MOBILE_FOTA;
    public static final enum com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType MOBILE_HIPRI;
    public static final enum com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType MOBILE_IA;
    public static final enum com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType MOBILE_IMS;
    public static final enum com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType MOBILE_MMS;
    public static final enum com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType MOBILE_SUPL;
    public static final enum com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType NONE;
    public static final enum com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType PROXY;
    public static final enum com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType VPN;
    public static final enum com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType WIFI;
    public static final enum com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType WIFI_P2P;
    public static final enum com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType WIMAX;
    private static final android.util.SparseArray valueMap;
    private final int value;

    static <clinit>():void {
        // registers=40, insnsUnits=399, instructions=189, tries=0
        // const-string: "MOBILE"
        // const-string: "WIFI"
        // const-string: "MOBILE_MMS"
        // const-string: "MOBILE_SUPL"
        // const-string: "MOBILE_DUN"
        // const-string: "MOBILE_HIPRI"
        // const-string: "WIMAX"
        // const-string: "BLUETOOTH"
        // const-string: "DUMMY"
        // const-string: "ETHERNET"
        // const-string: "MOBILE_FOTA"
        // const-string: "MOBILE_IMS"
        // const-string: "MOBILE_CBS"
        // const-string: "WIFI_P2P"
        // const-string: "MOBILE_IA"
        // const-string: "MOBILE_EMERGENCY"
        // const-string: "PROXY"
        // const-string: "VPN"
        // const-string: "NONE"
        // type-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // type-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // type-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // type-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // type-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // type-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // type-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // type-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // type-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // type-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // type-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // type-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // type-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // type-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // type-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // type-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // type-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // type-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // type-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // type-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType[]
        // type-ref: android.util.SparseArray
        // field-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType->MOBILE:com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // field-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType->WIFI:com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // field-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType->MOBILE_MMS:com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // field-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType->MOBILE_SUPL:com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // field-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType->MOBILE_DUN:com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // field-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType->MOBILE_HIPRI:com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // field-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType->WIMAX:com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // field-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType->BLUETOOTH:com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // field-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType->DUMMY:com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // field-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType->ETHERNET:com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // field-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType->MOBILE_FOTA:com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // field-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType->MOBILE_IMS:com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // field-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType->MOBILE_CBS:com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // field-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType->WIFI_P2P:com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // field-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType->MOBILE_IA:com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // field-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType->MOBILE_EMERGENCY:com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // field-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType->PROXY:com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // field-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType->VPN:com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // field-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType->NONE:com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // field-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType->$VALUES:com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType[]
        // field-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType->valueMap:android.util.SparseArray
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType.<init>(java.lang.String, int, int):void
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType.<init>(java.lang.String, int, int):void
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType.<init>(java.lang.String, int, int):void
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType.<init>(java.lang.String, int, int):void
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType.<init>(java.lang.String, int, int):void
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType.<init>(java.lang.String, int, int):void
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType.<init>(java.lang.String, int, int):void
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType.<init>(java.lang.String, int, int):void
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType.<init>(java.lang.String, int, int):void
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType.<init>(java.lang.String, int, int):void
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType.<init>(java.lang.String, int, int):void
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType.<init>(java.lang.String, int, int):void
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType.<init>(java.lang.String, int, int):void
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType.<init>(java.lang.String, int, int):void
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType.<init>(java.lang.String, int, int):void
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType.<init>(java.lang.String, int, int):void
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType.<init>(java.lang.String, int, int):void
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType.<init>(java.lang.String, int, int):void
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType.<init>(java.lang.String, int, int):void
        // invoke: android.util.SparseArray.<init>():void
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
    }
    private <init>(java.lang.String, int, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType->value:int
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static forNumber(int):com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // field-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType->valueMap:android.util.SparseArray
        // invoke: android.util.SparseArray.get(int):java.lang.Object
    }
    public static valueOf(java.lang.String):com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // type-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType[]
        // field-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType->$VALUES:com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType[]
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType[].clone():java.lang.Object
    }
    public getValue():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType->value:int
    }
}
