package com.popcap.SexyAppFramework;
// SourceFile: AndroidSSLSocketFactory.java from classes2.dex
public class AndroidSSLSocketFactory extends org.apache.http.conn.ssl.SSLSocketFactory {
    javax.net.ssl.SSLContext mSSLContext;

    public <init>(java.security.KeyStore):void {
        // registers=5, insnsUnits=29, instructions=15, tries=0
        // const-string: "TLS"
        // type-ref: com.popcap.SexyAppFramework.AndroidSSLSocketFactory$1
        // type-ref: javax.net.ssl.TrustManager[]
        // field-ref: com.popcap.SexyAppFramework.AndroidSSLSocketFactory->mSSLContext:javax.net.ssl.SSLContext
        // field-ref: com.popcap.SexyAppFramework.AndroidSSLSocketFactory->mSSLContext:javax.net.ssl.SSLContext
        // invoke: org.apache.http.conn.ssl.SSLSocketFactory.<init>(java.security.KeyStore):void
        // invoke: javax.net.ssl.SSLContext.getInstance(java.lang.String):javax.net.ssl.SSLContext
        // invoke: com.popcap.SexyAppFramework.AndroidSSLSocketFactory$1.<init>(com.popcap.SexyAppFramework.AndroidSSLSocketFactory):void
        // invoke: javax.net.ssl.SSLContext.init(javax.net.ssl.KeyManager[], javax.net.ssl.TrustManager[], java.security.SecureRandom):void
    }
    public createSocket():java.net.Socket {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidSSLSocketFactory->mSSLContext:javax.net.ssl.SSLContext
        // invoke: javax.net.ssl.SSLContext.getSocketFactory():javax.net.ssl.SSLSocketFactory
        // invoke: javax.net.ssl.SSLSocketFactory.createSocket():java.net.Socket
    }
    public createSocket(java.net.Socket, java.lang.String, int, boolean):java.net.Socket {
        // registers=6, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidSSLSocketFactory->mSSLContext:javax.net.ssl.SSLContext
        // invoke: javax.net.ssl.SSLContext.getSocketFactory():javax.net.ssl.SSLSocketFactory
        // invoke: javax.net.ssl.SSLSocketFactory.createSocket(java.net.Socket, java.lang.String, int, boolean):java.net.Socket
    }
}
