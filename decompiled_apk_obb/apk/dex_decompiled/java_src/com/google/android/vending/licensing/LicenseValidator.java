package com.google.android.vending.licensing;
// SourceFile: LicenseValidator.java from classes2.dex
class LicenseValidator {
    private static final int ERROR_CONTACTING_SERVER;
    private static final int ERROR_INVALID_PACKAGE_NAME;
    private static final int ERROR_NON_MATCHING_UID;
    private static final int ERROR_NOT_MARKET_MANAGED;
    private static final int ERROR_OVER_QUOTA;
    private static final int ERROR_SERVER_FAILURE;
    private static final int LICENSED;
    private static final int LICENSED_OLD_KEY;
    private static final int NOT_LICENSED;
    private static final java.lang.String SIGNATURE_ALGORITHM;
    private static final java.lang.String TAG;
    private final com.google.android.vending.licensing.LicenseCheckerCallback mCallback;
    private final com.google.android.vending.licensing.DeviceLimiter mDeviceLimiter;
    private final int mNonce;
    private final java.lang.String mPackageName;
    private final com.google.android.vending.licensing.Policy mPolicy;
    private final java.lang.String mVersionCode;

    <init>(com.google.android.vending.licensing.Policy, com.google.android.vending.licensing.DeviceLimiter, com.google.android.vending.licensing.LicenseCheckerCallback, int, java.lang.String, java.lang.String):void {
        // registers=7, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.vending.licensing.LicenseValidator->mPolicy:com.google.android.vending.licensing.Policy
        // field-ref: com.google.android.vending.licensing.LicenseValidator->mDeviceLimiter:com.google.android.vending.licensing.DeviceLimiter
        // field-ref: com.google.android.vending.licensing.LicenseValidator->mCallback:com.google.android.vending.licensing.LicenseCheckerCallback
        // field-ref: com.google.android.vending.licensing.LicenseValidator->mNonce:int
        // field-ref: com.google.android.vending.licensing.LicenseValidator->mPackageName:java.lang.String
        // field-ref: com.google.android.vending.licensing.LicenseValidator->mVersionCode:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    private handleApplicationError(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.vending.licensing.LicenseValidator->mCallback:com.google.android.vending.licensing.LicenseCheckerCallback
        // invoke: com.google.android.vending.licensing.LicenseCheckerCallback.applicationError(int):void
    }
    private handleInvalidResponse():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.vending.licensing.LicenseValidator->mCallback:com.google.android.vending.licensing.LicenseCheckerCallback
        // invoke: com.google.android.vending.licensing.LicenseCheckerCallback.dontAllow(int):void
    }
    private handleResponse(int, com.google.android.vending.licensing.ResponseData):void {
        // registers=4, insnsUnits=25, instructions=12, tries=0
        // field-ref: com.google.android.vending.licensing.LicenseValidator->mPolicy:com.google.android.vending.licensing.Policy
        // field-ref: com.google.android.vending.licensing.LicenseValidator->mPolicy:com.google.android.vending.licensing.Policy
        // field-ref: com.google.android.vending.licensing.LicenseValidator->mCallback:com.google.android.vending.licensing.LicenseCheckerCallback
        // field-ref: com.google.android.vending.licensing.LicenseValidator->mCallback:com.google.android.vending.licensing.LicenseCheckerCallback
        // invoke: com.google.android.vending.licensing.Policy.processServerResponse(int, com.google.android.vending.licensing.ResponseData):void
        // invoke: com.google.android.vending.licensing.Policy.allowAccess():boolean
        // invoke: com.google.android.vending.licensing.LicenseCheckerCallback.allow(int):void
        // invoke: com.google.android.vending.licensing.LicenseCheckerCallback.dontAllow(int):void
    }
    public getCallback():com.google.android.vending.licensing.LicenseCheckerCallback {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.vending.licensing.LicenseValidator->mCallback:com.google.android.vending.licensing.LicenseCheckerCallback
    }
    public getNonce():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.vending.licensing.LicenseValidator->mNonce:int
    }
    public getPackageName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.vending.licensing.LicenseValidator->mPackageName:java.lang.String
    }
    public verify(java.security.PublicKey, int, java.lang.String, java.lang.String):void {
        // registers=12, insnsUnits=300, instructions=142, tries=3
        // const-string: "LicenseValidator"
        // const-string: "SHA1withRSA"
        // const-string: "Signature verification failed."
        // const-string: "Response codes don't match."
        // const-string: "Nonce doesn't match."
        // const-string: "Package name doesn't match."
        // const-string: "Version codes don't match."
        // const-string: "User identifier is empty."
        // const-string: "Handling response code "
        // const-string: "Unknown response code for license check."
        // const-string: "Error contacting licensing server."
        // const-string: "Licensing server is refusing to talk to this device, over quota."
        // const-string: "An error has occurred on the licensing server."
        // const-string: "Could not parse response."
        // const-string: "Could not Base64-decode signature."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // field-ref: com.google.android.vending.licensing.ResponseData->responseCode:int
        // field-ref: com.google.android.vending.licensing.ResponseData->nonce:int
        // field-ref: com.google.android.vending.licensing.LicenseValidator->mNonce:int
        // field-ref: com.google.android.vending.licensing.ResponseData->packageName:java.lang.String
        // field-ref: com.google.android.vending.licensing.LicenseValidator->mPackageName:java.lang.String
        // field-ref: com.google.android.vending.licensing.ResponseData->versionCode:java.lang.String
        // field-ref: com.google.android.vending.licensing.LicenseValidator->mVersionCode:java.lang.String
        // field-ref: com.google.android.vending.licensing.ResponseData->userId:java.lang.String
        // field-ref: com.google.android.vending.licensing.LicenseValidator->mDeviceLimiter:com.google.android.vending.licensing.DeviceLimiter
        // invoke: java.security.Signature.getInstance(java.lang.String):java.security.Signature
        // invoke: java.security.Signature.initVerify(java.security.PublicKey):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.android.vending.licensing.LicenseValidator.handleInvalidResponse():void
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: java.security.Signature.update(byte[]):void
        // invoke: com.google.android.vending.licensing.util.Base64.decode(java.lang.String):byte[]
        // invoke: java.security.Signature.verify(byte[]):boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.android.vending.licensing.LicenseValidator.handleInvalidResponse():void
        // invoke: com.google.android.vending.licensing.ResponseData.parse(java.lang.String):com.google.android.vending.licensing.ResponseData
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.android.vending.licensing.LicenseValidator.handleInvalidResponse():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.android.vending.licensing.LicenseValidator.handleInvalidResponse():void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.android.vending.licensing.LicenseValidator.handleInvalidResponse():void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.android.vending.licensing.LicenseValidator.handleInvalidResponse():void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.android.vending.licensing.LicenseValidator.handleInvalidResponse():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.android.vending.licensing.LicenseValidator.handleInvalidResponse():void
        // invoke: com.google.android.vending.licensing.LicenseValidator.handleApplicationError(int):void
        // invoke: com.google.android.vending.licensing.LicenseValidator.handleApplicationError(int):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.vending.licensing.LicenseValidator.handleResponse(int, com.google.android.vending.licensing.ResponseData):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.vending.licensing.LicenseValidator.handleResponse(int, com.google.android.vending.licensing.ResponseData):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.vending.licensing.LicenseValidator.handleResponse(int, com.google.android.vending.licensing.ResponseData):void
        // invoke: com.google.android.vending.licensing.LicenseValidator.handleApplicationError(int):void
        // invoke: com.google.android.vending.licensing.LicenseValidator.handleResponse(int, com.google.android.vending.licensing.ResponseData):void
        // invoke: com.google.android.vending.licensing.DeviceLimiter.isDeviceAllowed(java.lang.String):int
        // invoke: com.google.android.vending.licensing.LicenseValidator.handleResponse(int, com.google.android.vending.licensing.ResponseData):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.android.vending.licensing.LicenseValidator.handleInvalidResponse():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.android.vending.licensing.LicenseValidator.handleInvalidResponse():void
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
        // invoke: com.google.android.vending.licensing.LicenseValidator.handleApplicationError(int):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
    }
}
