package com.ea.eadp.pushnotification.services;
// SourceFile: AndroidPushService.java from classes.dex
class AndroidPushService$TimeZoneSerializer implements com.google.gson.JsonSerializer {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.ea.eadp.pushnotification.services.AndroidPushService$1):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService$TimeZoneSerializer.<init>():void
    }
    public serialize(java.lang.Object, java.lang.reflect.Type, com.google.gson.JsonSerializationContext):com.google.gson.JsonElement {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.util.TimeZone
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService$TimeZoneSerializer.serialize(java.util.TimeZone, java.lang.reflect.Type, com.google.gson.JsonSerializationContext):com.google.gson.JsonElement
    }
    public serialize(java.util.TimeZone, java.lang.reflect.Type, com.google.gson.JsonSerializationContext):com.google.gson.JsonElement {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.gson.JsonPrimitive
        // invoke: java.util.TimeZone.getID():java.lang.String
        // invoke: com.google.gson.JsonPrimitive.<init>(java.lang.String):void
    }
}
