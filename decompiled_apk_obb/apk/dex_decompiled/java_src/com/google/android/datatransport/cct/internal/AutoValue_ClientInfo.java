package com.google.android.datatransport.cct.internal;
// SourceFile: AutoValue_ClientInfo.java from classes.dex
final class AutoValue_ClientInfo extends com.google.android.datatransport.cct.internal.ClientInfo {
    private final com.google.android.datatransport.cct.internal.AndroidClientInfo androidClientInfo;
    private final com.google.android.datatransport.cct.internal.ClientInfo$ClientType clientType;

    private <init>(com.google.android.datatransport.cct.internal.ClientInfo$ClientType, com.google.android.datatransport.cct.internal.AndroidClientInfo):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_ClientInfo->clientType:com.google.android.datatransport.cct.internal.ClientInfo$ClientType
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_ClientInfo->androidClientInfo:com.google.android.datatransport.cct.internal.AndroidClientInfo
        // invoke: com.google.android.datatransport.cct.internal.ClientInfo.<init>():void
    }
    <init>(com.google.android.datatransport.cct.internal.ClientInfo$ClientType, com.google.android.datatransport.cct.internal.AndroidClientInfo, com.google.android.datatransport.cct.internal.AutoValue_ClientInfo$1):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.datatransport.cct.internal.AutoValue_ClientInfo.<init>(com.google.android.datatransport.cct.internal.ClientInfo$ClientType, com.google.android.datatransport.cct.internal.AndroidClientInfo):void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=57, instructions=33, tries=0
        // type-ref: com.google.android.datatransport.cct.internal.ClientInfo
        // type-ref: com.google.android.datatransport.cct.internal.ClientInfo
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_ClientInfo->clientType:com.google.android.datatransport.cct.internal.ClientInfo$ClientType
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_ClientInfo->androidClientInfo:com.google.android.datatransport.cct.internal.AndroidClientInfo
        // invoke: com.google.android.datatransport.cct.internal.ClientInfo.getClientType():com.google.android.datatransport.cct.internal.ClientInfo$ClientType
        // invoke: com.google.android.datatransport.cct.internal.ClientInfo.getClientType():com.google.android.datatransport.cct.internal.ClientInfo$ClientType
        // invoke: com.google.android.datatransport.cct.internal.ClientInfo$ClientType.equals(java.lang.Object):boolean
        // invoke: com.google.android.datatransport.cct.internal.ClientInfo.getAndroidClientInfo():com.google.android.datatransport.cct.internal.AndroidClientInfo
        // invoke: com.google.android.datatransport.cct.internal.ClientInfo.getAndroidClientInfo():com.google.android.datatransport.cct.internal.AndroidClientInfo
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public getAndroidClientInfo():com.google.android.datatransport.cct.internal.AndroidClientInfo {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_ClientInfo->androidClientInfo:com.google.android.datatransport.cct.internal.AndroidClientInfo
    }
    public getClientType():com.google.android.datatransport.cct.internal.ClientInfo$ClientType {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_ClientInfo->clientType:com.google.android.datatransport.cct.internal.ClientInfo$ClientType
    }
    public hashCode():int {
        // registers=4, insnsUnits=28, instructions=17, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_ClientInfo->clientType:com.google.android.datatransport.cct.internal.ClientInfo$ClientType
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_ClientInfo->androidClientInfo:com.google.android.datatransport.cct.internal.AndroidClientInfo
        // invoke: com.google.android.datatransport.cct.internal.ClientInfo$ClientType.hashCode():int
        // invoke: java.lang.Object.hashCode():int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=35, instructions=15, tries=0
        // const-string: "ClientInfo{clientType="
        // const-string: ", androidClientInfo="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_ClientInfo->clientType:com.google.android.datatransport.cct.internal.ClientInfo$ClientType
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_ClientInfo->androidClientInfo:com.google.android.datatransport.cct.internal.AndroidClientInfo
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
