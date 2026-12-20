package com.popcap.SexyAppFramework.GooglePlay;
// SourceFile: GameHelperUtils.java from classes2.dex
class GameHelperUtils {
    private static final java.lang.String[] FALLBACK_STRINGS;
    public static final int R_APP_MISCONFIGURED;
    public static final int R_LICENSE_FAILED;
    public static final int R_SIGN_IN_FAILED;
    public static final int R_UNKNOWN_ERROR;

    static <clinit>():void {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // const-string: "*Unknown error."
        // const-string: "*Failed to sign in. Please check your network connection and try again."
        // const-string: "*The application is incorrectly configured. Check that the package name and signing certificate match the client ID created in Developer Console. Also, if the application is not yet published, check that the account you are trying to sign in with is listed as a tester account. See logs for more information."
        // const-string: "*License check failed."
        // type-ref: java.lang.String[]
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelperUtils->FALLBACK_STRINGS:java.lang.String[]
    }
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static activityResponseCodeToString(int):java.lang.String {
        // registers=2, insnsUnits=48, instructions=21, tries=0
        // const-string: "RESULT_LEFT_ROOM"
        // const-string: "RESULT_APP_MISCONFIGURED"
        // const-string: "RESULT_LICENSE_FAILED"
        // const-string: "SIGN_IN_FAILED"
        // const-string: "RESULT_RECONNECT_REQUIRED"
        // const-string: "RESULT_CANCELED"
        // const-string: "RESULT_OK"
        // invoke: java.lang.String.valueOf(int):java.lang.String
    }
    static byteToString(java.lang.StringBuilder, byte):void {
        // registers=5, insnsUnits=29, instructions=14, tries=0
        // const-string: "0123456789ABCDEF"
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
    }
    static errorCodeToString(int):java.lang.String {
        // registers=4, insnsUnits=304, instructions=119, tries=0
        // const-string: ")"
        // const-string: "Unknown error code "
        // const-string: "LICENSE_CHECK_FAILED("
        // const-string: "DEVELOPER_ERROR("
        // const-string: "SERVICE_INVALID("
        // const-string: "INTERNAL_ERROR("
        // const-string: "NETWORK_ERROR("
        // const-string: "RESOLUTION_REQUIRED("
        // const-string: "INVALID_ACCOUNT("
        // const-string: "SIGN_IN_REQUIRED("
        // const-string: "SERVICE_DISABLED("
        // const-string: "SERVICE_VERSION_UPDATE_REQUIRED("
        // const-string: "SERVICE_MISSING("
        // const-string: "SUCCESS("
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    static getAppIdFromResource(android.content.Context):java.lang.String {
        // registers=4, insnsUnits=28, instructions=15, tries=1
        // const-string: "app_id"
        // const-string: "string"
        // const-string: "??? (failed to retrieve APP ID)"
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.res.Resources.getIdentifier(java.lang.String, java.lang.String, java.lang.String):int
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: java.lang.Exception.printStackTrace():void
    }
    static getSHA1CertFingerprint(android.content.Context):java.lang.String {
        // registers=4, insnsUnits=88, instructions=48, tries=1
        // const-string: "ERROR: NO SIGNATURE."
        // const-string: "ERROR: MULTIPLE SIGNATURES"
        // const-string: "SHA1"
        // const-string: ":"
        // const-string: "(ERROR: SHA1 algorithm not found)"
        // const-string: "(ERROR: package not found)"
        // type-ref: java.lang.StringBuilder
        // field-ref: android.content.pm.PackageInfo->signatures:android.content.pm.Signature[]
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: java.security.MessageDigest.getInstance(java.lang.String):java.security.MessageDigest
        // invoke: android.content.pm.Signature.toByteArray():byte[]
        // invoke: java.security.MessageDigest.digest(byte[]):byte[]
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelperUtils.byteToString(java.lang.StringBuilder, byte):void
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.security.NoSuchAlgorithmException.printStackTrace():void
        // invoke: android.content.pm.PackageManager$NameNotFoundException.printStackTrace():void
    }
    static getString(android.content.Context, int):java.lang.String {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelperUtils->FALLBACK_STRINGS:java.lang.String[]
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GameHelperUtils->FALLBACK_STRINGS:java.lang.String[]
    }
    static printMisconfiguredDebugInfo(android.content.Context):void {
        // registers=5, insnsUnits=175, instructions=72, tries=0
        // const-string: "GameHelper"
        // const-string: "****"
        // const-string: "**** APP NOT CORRECTLY CONFIGURED TO USE GOOGLE PLAY GAME SERVICES"
        // const-string: "**** This is usually caused by one of these reasons:"
        // const-string: "**** (1) Your package name and certificate fingerprint do not match"
        // const-string: "****     the client ID you registered in Developer Console."
        // const-string: "**** (2) Your App ID was incorrectly entered."
        // const-string: "**** (3) Your game settings have not been published and you are "
        // const-string: "****     trying to log in with an account that is not listed as"
        // const-string: "****     a test account."
        // const-string: "*** (no Context, so can't print more debug info)"
        // const-string: "**** To help you debug, here is the information about this app"
        // const-string: "**** Package name         : "
        // const-string: "**** Cert SHA1 fingerprint: "
        // const-string: "**** App ID from          : "
        // const-string: "**** Check that the above information matches your setup in "
        // const-string: "**** Developer Console. Also, check that you're logging in with the"
        // const-string: "**** right account (it should be listed in the Testers section if"
        // const-string: "**** your project is not yet published)."
        // const-string: "**** For more information, refer to the troubleshooting guide:"
        // const-string: "****   http://developers.google.com/games/services/android/troubleshooting"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelperUtils.getSHA1CertFingerprint(android.content.Context):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GameHelperUtils.getAppIdFromResource(android.content.Context):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
}
