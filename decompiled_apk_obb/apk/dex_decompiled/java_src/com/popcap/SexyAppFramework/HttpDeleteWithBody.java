package com.popcap.SexyAppFramework;
// SourceFile: HttpDeleteWithBody.java from classes2.dex
public class HttpDeleteWithBody extends org.apache.http.client.methods.HttpEntityEnclosingRequestBase {
    public static final java.lang.String METHOD_NAME;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: org.apache.http.client.methods.HttpEntityEnclosingRequestBase.<init>():void
    }
    public <init>(java.lang.String):void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // invoke: org.apache.http.client.methods.HttpEntityEnclosingRequestBase.<init>():void
        // invoke: java.net.URI.create(java.lang.String):java.net.URI
        // invoke: com.popcap.SexyAppFramework.HttpDeleteWithBody.setURI(java.net.URI):void
    }
    public <init>(java.net.URI):void {
        // registers=2, insnsUnits=7, instructions=3, tries=0
        // invoke: org.apache.http.client.methods.HttpEntityEnclosingRequestBase.<init>():void
        // invoke: com.popcap.SexyAppFramework.HttpDeleteWithBody.setURI(java.net.URI):void
    }
    public getMethod():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "DELETE"
    }
}
