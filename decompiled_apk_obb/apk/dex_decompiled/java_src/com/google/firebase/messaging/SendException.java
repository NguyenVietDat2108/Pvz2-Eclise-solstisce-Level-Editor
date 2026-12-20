package com.google.firebase.messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
public final class SendException extends java.lang.Exception {
    public static final int ERROR_INVALID_PARAMETERS;
    public static final int ERROR_SIZE;
    public static final int ERROR_TOO_MANY_MESSAGES;
    public static final int ERROR_TTL_EXCEEDED;
    public static final int ERROR_UNKNOWN;
    private final int errorCode;

    <init>(java.lang.String):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.firebase.messaging.SendException->errorCode:int
        // invoke: java.lang.Exception.<init>(java.lang.String):void
        // invoke: com.google.firebase.messaging.SendException.parseErrorCode(java.lang.String):int
    }
    private parseErrorCode(java.lang.String):int {
        // registers=8, insnsUnits=110, instructions=55, tries=0
        // const-string: "missing_to"
        // const-string: "messagetoobig"
        // const-string: "invalid_parameters"
        // const-string: "toomanymessages"
        // const-string: "service_not_available"
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public getErrorCode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.SendException->errorCode:int
    }
}
