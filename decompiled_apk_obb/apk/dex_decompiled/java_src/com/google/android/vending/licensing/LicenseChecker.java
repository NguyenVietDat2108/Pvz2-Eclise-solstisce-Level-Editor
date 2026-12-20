package com.google.android.vending.licensing;
// SourceFile: LicenseChecker.java from classes2.dex
public class LicenseChecker implements android.content.ServiceConnection {
    private static final boolean DEBUG_LICENSE_ERROR;
    private static final java.lang.String KEY_FACTORY_ALGORITHM;
    private static final java.security.SecureRandom RANDOM;
    private static final java.lang.String TAG;
    private static final int TIMEOUT_MS;
    private final java.util.Set mChecksInProgress;
    private final android.content.Context mContext;
    private android.os.Handler mHandler;
    private final java.lang.String mPackageName;
    private final java.util.Queue mPendingChecks;
    private final com.google.android.vending.licensing.Policy mPolicy;
    private java.security.PublicKey mPublicKey;
    private com.google.android.vending.licensing.ILicensingService mService;
    private final java.lang.String mVersionCode;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.security.SecureRandom
        // field-ref: com.google.android.vending.licensing.LicenseChecker->RANDOM:java.security.SecureRandom
        // invoke: java.security.SecureRandom.<init>():void
    }
    public <init>(android.content.Context, com.google.android.vending.licensing.Policy, java.lang.String):void {
        // registers=5, insnsUnits=61, instructions=28, tries=0
        // const-string: "background thread"
        // type-ref: java.util.HashSet
        // type-ref: java.util.LinkedList
        // type-ref: android.os.HandlerThread
        // type-ref: android.os.Handler
        // field-ref: com.google.android.vending.licensing.LicenseChecker->mChecksInProgress:java.util.Set
        // field-ref: com.google.android.vending.licensing.LicenseChecker->mPendingChecks:java.util.Queue
        // field-ref: com.google.android.vending.licensing.LicenseChecker->mContext:android.content.Context
        // field-ref: com.google.android.vending.licensing.LicenseChecker->mPolicy:com.google.android.vending.licensing.Policy
        // field-ref: com.google.android.vending.licensing.LicenseChecker->mPublicKey:java.security.PublicKey
        // field-ref: com.google.android.vending.licensing.LicenseChecker->mPackageName:java.lang.String
        // field-ref: com.google.android.vending.licensing.LicenseChecker->mVersionCode:java.lang.String
        // field-ref: com.google.android.vending.licensing.LicenseChecker->mHandler:android.os.Handler
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.LinkedList.<init>():void
        // invoke: com.google.android.vending.licensing.LicenseChecker.generatePublicKey(java.lang.String):java.security.PublicKey
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.google.android.vending.licensing.LicenseChecker.getVersionCode(android.content.Context, java.lang.String):java.lang.String
        // invoke: android.os.HandlerThread.<init>(java.lang.String):void
        // invoke: android.os.HandlerThread.start():void
        // invoke: android.os.HandlerThread.getLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
    }
    static access$100(com.google.android.vending.licensing.LicenseChecker, com.google.android.vending.licensing.LicenseValidator):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.vending.licensing.LicenseChecker.handleServiceConnectionError(com.google.android.vending.licensing.LicenseValidator):void
    }
    static access$200(com.google.android.vending.licensing.LicenseChecker, com.google.android.vending.licensing.LicenseValidator):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.vending.licensing.LicenseChecker.finishCheck(com.google.android.vending.licensing.LicenseValidator):void
    }
    static access$300(com.google.android.vending.licensing.LicenseChecker):java.util.Set {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.vending.licensing.LicenseChecker->mChecksInProgress:java.util.Set
    }
    static access$500(com.google.android.vending.licensing.LicenseChecker):java.security.PublicKey {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.vending.licensing.LicenseChecker->mPublicKey:java.security.PublicKey
    }
    static access$600(com.google.android.vending.licensing.LicenseChecker):android.os.Handler {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.vending.licensing.LicenseChecker->mHandler:android.os.Handler
    }
    private cleanupService():void {
        // registers=3, insnsUnits=21, instructions=11, tries=1
        // const-string: "LicenseChecker"
        // const-string: "Unable to unbind from licensing service (already unbound)"
        // field-ref: com.google.android.vending.licensing.LicenseChecker->mService:com.google.android.vending.licensing.ILicensingService
        // field-ref: com.google.android.vending.licensing.LicenseChecker->mContext:android.content.Context
        // field-ref: com.google.android.vending.licensing.LicenseChecker->mService:com.google.android.vending.licensing.ILicensingService
        // invoke: android.content.Context.unbindService(android.content.ServiceConnection):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    private finishCheck(com.google.android.vending.licensing.LicenseValidator):void {
        // registers=3, insnsUnits=22, instructions=13, tries=1
        // field-ref: com.google.android.vending.licensing.LicenseChecker->mChecksInProgress:java.util.Set
        // field-ref: com.google.android.vending.licensing.LicenseChecker->mChecksInProgress:java.util.Set
        // invoke: java.util.Set.remove(java.lang.Object):boolean
        // invoke: java.util.Set.isEmpty():boolean
        // invoke: com.google.android.vending.licensing.LicenseChecker.cleanupService():void
    }
    private generateNonce():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.vending.licensing.LicenseChecker->RANDOM:java.security.SecureRandom
        // invoke: java.security.SecureRandom.nextInt():int
    }
    private static generatePublicKey(java.lang.String):java.security.PublicKey {
        // registers=4, insnsUnits=53, instructions=27, tries=1
        // const-string: "LicenseChecker"
        // const-string: "RSA"
        // const-string: "Invalid key specification."
        // const-string: "Could not decode from Base64."
        // type-ref: java.security.spec.X509EncodedKeySpec
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.RuntimeException
        // invoke: com.google.android.vending.licensing.util.Base64.decode(java.lang.String):byte[]
        // invoke: java.security.KeyFactory.getInstance(java.lang.String):java.security.KeyFactory
        // invoke: java.security.spec.X509EncodedKeySpec.<init>(byte[]):void
        // invoke: java.security.KeyFactory.generatePublic(java.security.spec.KeySpec):java.security.PublicKey
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.Throwable):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.Throwable):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
    }
    private static getVersionCode(android.content.Context, java.lang.String):java.lang.String {
        // registers=3, insnsUnits=26, instructions=14, tries=1
        // const-string: "LicenseChecker"
        // const-string: "Package not found. could not get version code."
        // const-string: ""
        // field-ref: android.content.pm.PackageInfo->versionCode:int
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    private handleServiceConnectionError(com.google.android.vending.licensing.LicenseValidator):void {
        // registers=5, insnsUnits=44, instructions=24, tries=1
        // const-string: "LicenseChecker"
        // const-string: "Licensing: Service connection error"
        // field-ref: com.google.android.vending.licensing.LicenseChecker->mPolicy:com.google.android.vending.licensing.Policy
        // field-ref: com.google.android.vending.licensing.LicenseChecker->mPolicy:com.google.android.vending.licensing.Policy
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.vending.licensing.Policy.processServerResponse(int, com.google.android.vending.licensing.ResponseData):void
        // invoke: com.google.android.vending.licensing.Policy.allowAccess():boolean
        // invoke: com.google.android.vending.licensing.LicenseValidator.getCallback():com.google.android.vending.licensing.LicenseCheckerCallback
        // invoke: com.google.android.vending.licensing.LicenseCheckerCallback.allow(int):void
        // invoke: com.google.android.vending.licensing.LicenseValidator.getCallback():com.google.android.vending.licensing.LicenseCheckerCallback
        // invoke: com.google.android.vending.licensing.LicenseCheckerCallback.dontAllow(int):void
    }
    private runChecks():void {
        // registers=8, insnsUnits=72, instructions=34, tries=1
        // const-string: "LicenseChecker"
        // const-string: "Calling checkLicense on service for "
        // const-string: "RemoteException in checkLicense call."
        // type-ref: com.google.android.vending.licensing.LicenseValidator
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.vending.licensing.LicenseChecker$ResultListener
        // field-ref: com.google.android.vending.licensing.LicenseChecker->mPendingChecks:java.util.Queue
        // field-ref: com.google.android.vending.licensing.LicenseChecker->mService:com.google.android.vending.licensing.ILicensingService
        // field-ref: com.google.android.vending.licensing.LicenseChecker->mChecksInProgress:java.util.Set
        // invoke: java.util.Queue.poll():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.vending.licensing.LicenseValidator.getPackageName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.google.android.vending.licensing.LicenseValidator.getNonce():int
        // invoke: com.google.android.vending.licensing.LicenseValidator.getPackageName():java.lang.String
        // invoke: com.google.android.vending.licensing.LicenseChecker$ResultListener.<init>(com.google.android.vending.licensing.LicenseChecker, com.google.android.vending.licensing.LicenseValidator):void
        // invoke: com.google.android.vending.licensing.ILicensingService.checkLicense(long, java.lang.String, com.google.android.vending.licensing.ILicenseResultListener):void
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.android.vending.licensing.LicenseChecker.handleServiceConnectionError(com.google.android.vending.licensing.LicenseValidator):void
    }
    public checkAccess(com.google.android.vending.licensing.LicenseCheckerCallback):void {
        // registers=10, insnsUnits=126, instructions=64, tries=3
        // const-string: "LicenseChecker"
        // const-string: "Using cached license response"
        // const-string: "LicenseChecker"
        // const-string: "Binding to licensing service."
        // const-string: "Y29tLmFuZHJvaWQudmVuZGluZy5saWNlbnNpbmcuSUxpY2Vuc2luZ1NlcnZpY2U="
        // const-string: "com.android.vending"
        // const-string: "LicenseChecker"
        // const-string: "Could not bind to service."
        // type-ref: com.google.android.vending.licensing.LicenseValidator
        // type-ref: com.google.android.vending.licensing.NullDeviceLimiter
        // type-ref: android.content.Intent
        // type-ref: java.lang.String
        // field-ref: com.google.android.vending.licensing.LicenseChecker->mPolicy:com.google.android.vending.licensing.Policy
        // field-ref: com.google.android.vending.licensing.LicenseChecker->mPolicy:com.google.android.vending.licensing.Policy
        // field-ref: com.google.android.vending.licensing.LicenseChecker->mPackageName:java.lang.String
        // field-ref: com.google.android.vending.licensing.LicenseChecker->mVersionCode:java.lang.String
        // field-ref: com.google.android.vending.licensing.LicenseChecker->mService:com.google.android.vending.licensing.ILicensingService
        // field-ref: com.google.android.vending.licensing.LicenseChecker->mContext:android.content.Context
        // field-ref: com.google.android.vending.licensing.LicenseChecker->mPendingChecks:java.util.Queue
        // field-ref: com.google.android.vending.licensing.LicenseChecker->mPendingChecks:java.util.Queue
        // invoke: com.google.android.vending.licensing.Policy.allowAccess():boolean
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.google.android.vending.licensing.LicenseCheckerCallback.allow(int):void
        // invoke: com.google.android.vending.licensing.NullDeviceLimiter.<init>():void
        // invoke: com.google.android.vending.licensing.LicenseChecker.generateNonce():int
        // invoke: com.google.android.vending.licensing.LicenseValidator.<init>(com.google.android.vending.licensing.Policy, com.google.android.vending.licensing.DeviceLimiter, com.google.android.vending.licensing.LicenseCheckerCallback, int, java.lang.String, java.lang.String):void
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.google.android.vending.licensing.util.Base64.decode(java.lang.String):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: android.content.Context.bindService(android.content.Intent, android.content.ServiceConnection, int):boolean
        // invoke: java.util.Queue.offer(java.lang.Object):boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.android.vending.licensing.LicenseChecker.handleServiceConnectionError(com.google.android.vending.licensing.LicenseValidator):void
        // invoke: com.google.android.vending.licensing.util.Base64DecoderException.printStackTrace():void
        // invoke: com.google.android.vending.licensing.LicenseCheckerCallback.applicationError(int):void
        // invoke: java.util.Queue.offer(java.lang.Object):boolean
        // invoke: com.google.android.vending.licensing.LicenseChecker.runChecks():void
    }
    public onDestroy():void {
        // registers=2, insnsUnits=18, instructions=11, tries=1
        // field-ref: com.google.android.vending.licensing.LicenseChecker->mHandler:android.os.Handler
        // invoke: com.google.android.vending.licensing.LicenseChecker.cleanupService():void
        // invoke: android.os.Handler.getLooper():android.os.Looper
        // invoke: android.os.Looper.quit():void
    }
    public onServiceConnected(android.content.ComponentName, android.os.IBinder):void {
        // registers=3, insnsUnits=15, instructions=10, tries=1
        // field-ref: com.google.android.vending.licensing.LicenseChecker->mService:com.google.android.vending.licensing.ILicensingService
        // invoke: com.google.android.vending.licensing.ILicensingService$Stub.asInterface(android.os.IBinder):com.google.android.vending.licensing.ILicensingService
        // invoke: com.google.android.vending.licensing.LicenseChecker.runChecks():void
    }
    public onServiceDisconnected(android.content.ComponentName):void {
        // registers=3, insnsUnits=16, instructions=11, tries=1
        // const-string: "LicenseChecker"
        // const-string: "Licensing: Service unexpectedly disconnected."
        // field-ref: com.google.android.vending.licensing.LicenseChecker->mService:com.google.android.vending.licensing.ILicensingService
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
}
