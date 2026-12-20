package com.ironsource.sdk.h;
// from classes2.dex
public final class c extends java.io.File {
    public <init>(java.lang.String):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: java.io.File.<init>(java.lang.String):void
    }
    public <init>(java.lang.String, java.lang.String):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.io.File.<init>(java.lang.String, java.lang.String):void
    }
    public final a():org.json.JSONObject {
        // registers=5, insnsUnits=48, instructions=22, tries=0
        // const-string: "name"
        // const-string: "path"
        // const-string: "lastModified"
        // const-string: "size"
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.ironsource.sdk.h.c.getName():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.sdk.h.c.getPath():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.sdk.h.c.lastModified():long
        // invoke: org.json.JSONObject.put(java.lang.String, long):org.json.JSONObject
        // invoke: com.ironsource.sdk.h.c.isFile():boolean
        // invoke: com.ironsource.sdk.h.c.length():long
        // invoke: org.json.JSONObject.put(java.lang.String, long):org.json.JSONObject
    }
    public final toString():java.lang.String {
        // registers=4, insnsUnits=84, instructions=36, tries=0
        // const-string: "ISNFile(name: "
        // const-string: ", path: "
        // const-string: ", isFile: "
        // const-string: ", isDirectory: "
        // const-string: ", lastModified: "
        // const-string: ", length: "
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.h.c.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.sdk.h.c.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.sdk.h.c.isFile():boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.sdk.h.c.isDirectory():boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.sdk.h.c.lastModified():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.sdk.h.c.length():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
