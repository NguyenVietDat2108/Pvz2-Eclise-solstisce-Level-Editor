package com.google.android.datatransport.cct.internal;
// SourceFile: AutoValue_NetworkConnectionInfo.java from classes.dex
final class AutoValue_NetworkConnectionInfo extends com.google.android.datatransport.cct.internal.NetworkConnectionInfo {
    private final com.google.android.datatransport.cct.internal.NetworkConnectionInfo$MobileSubtype mobileSubtype;
    private final com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType networkType;

    private <init>(com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType, com.google.android.datatransport.cct.internal.NetworkConnectionInfo$MobileSubtype):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_NetworkConnectionInfo->networkType:com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_NetworkConnectionInfo->mobileSubtype:com.google.android.datatransport.cct.internal.NetworkConnectionInfo$MobileSubtype
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo.<init>():void
    }
    <init>(com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType, com.google.android.datatransport.cct.internal.NetworkConnectionInfo$MobileSubtype, com.google.android.datatransport.cct.internal.AutoValue_NetworkConnectionInfo$1):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.datatransport.cct.internal.AutoValue_NetworkConnectionInfo.<init>(com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType, com.google.android.datatransport.cct.internal.NetworkConnectionInfo$MobileSubtype):void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=57, instructions=33, tries=0
        // type-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo
        // type-ref: com.google.android.datatransport.cct.internal.NetworkConnectionInfo
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_NetworkConnectionInfo->networkType:com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_NetworkConnectionInfo->mobileSubtype:com.google.android.datatransport.cct.internal.NetworkConnectionInfo$MobileSubtype
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo.getNetworkType():com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo.getNetworkType():com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType.equals(java.lang.Object):boolean
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo.getMobileSubtype():com.google.android.datatransport.cct.internal.NetworkConnectionInfo$MobileSubtype
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo.getMobileSubtype():com.google.android.datatransport.cct.internal.NetworkConnectionInfo$MobileSubtype
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$MobileSubtype.equals(java.lang.Object):boolean
    }
    public getMobileSubtype():com.google.android.datatransport.cct.internal.NetworkConnectionInfo$MobileSubtype {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_NetworkConnectionInfo->mobileSubtype:com.google.android.datatransport.cct.internal.NetworkConnectionInfo$MobileSubtype
    }
    public getNetworkType():com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_NetworkConnectionInfo->networkType:com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
    }
    public hashCode():int {
        // registers=4, insnsUnits=28, instructions=17, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_NetworkConnectionInfo->networkType:com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_NetworkConnectionInfo->mobileSubtype:com.google.android.datatransport.cct.internal.NetworkConnectionInfo$MobileSubtype
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType.hashCode():int
        // invoke: com.google.android.datatransport.cct.internal.NetworkConnectionInfo$MobileSubtype.hashCode():int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=35, instructions=15, tries=0
        // const-string: "NetworkConnectionInfo{networkType="
        // const-string: ", mobileSubtype="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_NetworkConnectionInfo->networkType:com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_NetworkConnectionInfo->mobileSubtype:com.google.android.datatransport.cct.internal.NetworkConnectionInfo$MobileSubtype
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
