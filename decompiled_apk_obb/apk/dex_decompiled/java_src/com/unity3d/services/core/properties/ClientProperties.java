package com.unity3d.services.core.properties;
// SourceFile: ClientProperties.java from classes2.dex
public class ClientProperties {
    private static final javax.security.auth.x500.X500Principal DEBUG_CERT;
    private static java.lang.ref.WeakReference _activity;
    private static android.app.Application _application;
    private static android.content.Context _applicationContext;
    private static java.lang.String _gameId;

    static <clinit>():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "CN=Android Debug,O=Android,C=US"
        // type-ref: javax.security.auth.x500.X500Principal
        // field-ref: com.unity3d.services.core.properties.ClientProperties->DEBUG_CERT:javax.security.auth.x500.X500Principal
        // invoke: javax.security.auth.x500.X500Principal.<init>(java.lang.String):void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static areClassesPresent(org.json.JSONArray):org.json.JSONArray {
        // registers=9, insnsUnits=65, instructions=32, tries=4
        // const-string: "found"
        // const-string: "class"
        // const-string: ""
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONArray.<init>():void
        // invoke: org.json.JSONArray.<init>():void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONArray.get(int):java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
    }
    public static getActivity():android.app.Activity {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: android.app.Activity
        // field-ref: com.unity3d.services.core.properties.ClientProperties->_activity:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
    }
    public static getAppName():java.lang.String {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.unity3d.services.core.properties.ClientProperties->_applicationContext:android.content.Context
        // invoke: android.content.Context.getPackageName():java.lang.String
    }
    public static getAppVersion():java.lang.String {
        // registers=4, insnsUnits=43, instructions=24, tries=1
        // const-string: "FakeVersionName"
        // const-string: "Error getting package info"
        // field-ref: android.content.pm.PackageInfo->versionName:java.lang.String
        // field-ref: android.content.pm.PackageInfo->versionName:java.lang.String
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
    public static getApplication():android.app.Application {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.properties.ClientProperties->_application:android.app.Application
    }
    public static getApplicationContext():android.content.Context {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.properties.ClientProperties->_applicationContext:android.content.Context
    }
    public static getGameId():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.properties.ClientProperties->_gameId:java.lang.String
    }
    public static isAppDebuggable():boolean {
        // registers=8, insnsUnits=113, instructions=63, tries=2
        // const-string: "Could not find name"
        // const-string: "X.509"
        // const-string: "Certificate exception"
        // type-ref: java.io.ByteArrayInputStream
        // type-ref: java.security.cert.X509Certificate
        // field-ref: android.content.pm.ApplicationInfo->flags:int
        // field-ref: android.content.pm.ApplicationInfo->flags:int
        // field-ref: android.content.pm.PackageInfo->signatures:android.content.pm.Signature[]
        // field-ref: com.unity3d.services.core.properties.ClientProperties->DEBUG_CERT:javax.security.auth.x500.X500Principal
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: java.security.cert.CertificateFactory.getInstance(java.lang.String):java.security.cert.CertificateFactory
        // invoke: android.content.pm.Signature.toByteArray():byte[]
        // invoke: java.io.ByteArrayInputStream.<init>(byte[]):void
        // invoke: java.security.cert.CertificateFactory.generateCertificate(java.io.InputStream):java.security.cert.Certificate
        // invoke: java.security.cert.X509Certificate.getSubjectX500Principal():javax.security.auth.x500.X500Principal
        // invoke: javax.security.auth.x500.X500Principal.equals(java.lang.Object):boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
    public static setActivity(android.app.Activity):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.unity3d.services.core.properties.ClientProperties->_activity:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    public static setApplication(android.app.Application):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.properties.ClientProperties->_application:android.app.Application
    }
    public static setApplicationContext(android.content.Context):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.properties.ClientProperties->_applicationContext:android.content.Context
    }
    public static setGameId(java.lang.String):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.properties.ClientProperties->_gameId:java.lang.String
    }
}
