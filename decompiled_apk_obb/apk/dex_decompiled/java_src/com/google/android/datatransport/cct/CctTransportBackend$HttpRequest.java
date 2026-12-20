package com.google.android.datatransport.cct;
// SourceFile: CctTransportBackend.java from classes.dex
final class CctTransportBackend$HttpRequest {
    final java.lang.String apiKey;
    final com.google.android.datatransport.cct.internal.BatchedLogRequest requestBody;
    final java.net.URL url;

    <init>(java.net.URL, com.google.android.datatransport.cct.internal.BatchedLogRequest, java.lang.String):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.datatransport.cct.CctTransportBackend$HttpRequest->url:java.net.URL
        // field-ref: com.google.android.datatransport.cct.CctTransportBackend$HttpRequest->requestBody:com.google.android.datatransport.cct.internal.BatchedLogRequest
        // field-ref: com.google.android.datatransport.cct.CctTransportBackend$HttpRequest->apiKey:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    withUrl(java.net.URL):com.google.android.datatransport.cct.CctTransportBackend$HttpRequest {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.datatransport.cct.CctTransportBackend$HttpRequest
        // field-ref: com.google.android.datatransport.cct.CctTransportBackend$HttpRequest->requestBody:com.google.android.datatransport.cct.internal.BatchedLogRequest
        // field-ref: com.google.android.datatransport.cct.CctTransportBackend$HttpRequest->apiKey:java.lang.String
        // invoke: com.google.android.datatransport.cct.CctTransportBackend$HttpRequest.<init>(java.net.URL, com.google.android.datatransport.cct.internal.BatchedLogRequest, java.lang.String):void
    }
}
