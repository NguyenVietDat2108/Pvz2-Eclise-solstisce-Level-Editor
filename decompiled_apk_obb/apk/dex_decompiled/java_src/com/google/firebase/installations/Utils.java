package com.google.firebase.installations;
// SourceFile: Utils.java from classes2.dex
public final class Utils {
    private static final java.util.regex.Pattern API_KEY_FORMAT;
    private static final java.lang.String APP_ID_IDENTIFICATION_SUBSTRING;
    public static final long AUTH_TOKEN_EXPIRATION_BUFFER_IN_SECS;
    private static com.google.firebase.installations.Utils singleton;
    private final com.google.firebase.installations.time.Clock clock;

    static <clinit>():void {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // const-string: "\\AA[\\w-]{38}\\z"
        // field-ref: java.util.concurrent.TimeUnit->HOURS:java.util.concurrent.TimeUnit
        // field-ref: com.google.firebase.installations.Utils->AUTH_TOKEN_EXPIRATION_BUFFER_IN_SECS:long
        // field-ref: com.google.firebase.installations.Utils->API_KEY_FORMAT:java.util.regex.Pattern
        // invoke: java.util.concurrent.TimeUnit.toSeconds(long):long
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
    }
    private <init>(com.google.firebase.installations.time.Clock):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.installations.Utils->clock:com.google.firebase.installations.time.Clock
        // invoke: java.lang.Object.<init>():void
    }
    public static getInstance():com.google.firebase.installations.Utils {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.firebase.installations.time.SystemClock.getInstance():com.google.firebase.installations.time.SystemClock
        // invoke: com.google.firebase.installations.Utils.getInstance(com.google.firebase.installations.time.Clock):com.google.firebase.installations.Utils
    }
    public static getInstance(com.google.firebase.installations.time.Clock):com.google.firebase.installations.Utils {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.google.firebase.installations.Utils
        // field-ref: com.google.firebase.installations.Utils->singleton:com.google.firebase.installations.Utils
        // field-ref: com.google.firebase.installations.Utils->singleton:com.google.firebase.installations.Utils
        // field-ref: com.google.firebase.installations.Utils->singleton:com.google.firebase.installations.Utils
        // invoke: com.google.firebase.installations.Utils.<init>(com.google.firebase.installations.time.Clock):void
    }
    static isValidApiKeyFormat(java.lang.String):boolean {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.firebase.installations.Utils->API_KEY_FORMAT:java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.matches():boolean
    }
    static isValidAppIdFormat(java.lang.String):boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: ":"
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
    }
    public currentTimeInMillis():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.installations.Utils->clock:com.google.firebase.installations.time.Clock
        // invoke: com.google.firebase.installations.time.Clock.currentTimeMillis():long
    }
    public currentTimeInSecs():long {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: com.google.firebase.installations.Utils.currentTimeInMillis():long
        // invoke: java.util.concurrent.TimeUnit.toSeconds(long):long
    }
    public getRandomDelayForSyncPrevention():long {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // invoke: java.lang.Math.random():double
    }
    public isAuthTokenExpired(com.google.firebase.installations.local.PersistedInstallationEntry):boolean {
        // registers=10, insnsUnits=35, instructions=21, tries=0
        // field-ref: com.google.firebase.installations.Utils->AUTH_TOKEN_EXPIRATION_BUFFER_IN_SECS:long
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getAuthToken():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getTokenCreationEpochInSecs():long
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getExpiresInSecs():long
        // invoke: com.google.firebase.installations.Utils.currentTimeInSecs():long
    }
}
