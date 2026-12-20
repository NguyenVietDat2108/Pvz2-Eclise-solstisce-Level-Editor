package com.google.firebase.crashlytics.internal.common;
// SourceFile: IdManager.java from classes2.dex
public class IdManager implements com.google.firebase.crashlytics.internal.common.InstallIdProvider {
    public static final java.lang.String DEFAULT_VERSION_NAME;
    private static final java.lang.String FORWARD_SLASH_REGEX;
    private static final java.util.regex.Pattern ID_PATTERN;
    static final java.lang.String PREFKEY_ADVERTISING_ID;
    static final java.lang.String PREFKEY_FIREBASE_IID;
    static final java.lang.String PREFKEY_INSTALLATION_UUID;
    static final java.lang.String PREFKEY_LEGACY_INSTALLATION_UUID;
    private static final java.lang.String SYNTHETIC_FID_PREFIX;
    private final android.content.Context appContext;
    private final java.lang.String appIdentifier;
    private java.lang.String crashlyticsInstallId;
    private final com.google.firebase.crashlytics.internal.common.DataCollectionArbiter dataCollectionArbiter;
    private final com.google.firebase.installations.FirebaseInstallationsApi firebaseInstallationsApi;
    private final com.google.firebase.crashlytics.internal.common.InstallerPackageNameProvider installerPackageNameProvider;

    static <clinit>():void {
        // registers=1, insnsUnits=17, instructions=9, tries=0
        // const-string: "[^\\p{Alnum}]"
        // const-string: "/"
        // field-ref: com.google.firebase.crashlytics.internal.common.IdManager->ID_PATTERN:java.util.regex.Pattern
        // field-ref: com.google.firebase.crashlytics.internal.common.IdManager->FORWARD_SLASH_REGEX:java.lang.String
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.quote(java.lang.String):java.lang.String
    }
    public <init>(android.content.Context, java.lang.String, com.google.firebase.installations.FirebaseInstallationsApi, com.google.firebase.crashlytics.internal.common.DataCollectionArbiter):void {
        // registers=5, insnsUnits=39, instructions=19, tries=0
        // const-string: "appIdentifier must not be null"
        // const-string: "appContext must not be null"
        // type-ref: com.google.firebase.crashlytics.internal.common.InstallerPackageNameProvider
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.google.firebase.crashlytics.internal.common.IdManager->appContext:android.content.Context
        // field-ref: com.google.firebase.crashlytics.internal.common.IdManager->appIdentifier:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.IdManager->firebaseInstallationsApi:com.google.firebase.installations.FirebaseInstallationsApi
        // field-ref: com.google.firebase.crashlytics.internal.common.IdManager->dataCollectionArbiter:com.google.firebase.crashlytics.internal.common.DataCollectionArbiter
        // field-ref: com.google.firebase.crashlytics.internal.common.IdManager->installerPackageNameProvider:com.google.firebase.crashlytics.internal.common.InstallerPackageNameProvider
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.firebase.crashlytics.internal.common.InstallerPackageNameProvider.<init>():void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private createAndCacheCrashlyticsInstallId(java.lang.String, android.content.SharedPreferences):java.lang.String {
        // registers=7, insnsUnits=69, instructions=34, tries=1
        // const-string: "Created new Crashlytics installation ID: "
        // const-string: " for FID: "
        // const-string: "crashlytics.installation.id"
        // const-string: "firebase.installation.id"
        // type-ref: java.lang.StringBuilder
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.IdManager.formatId(java.lang.String):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
    static createSyntheticFid():java.lang.String {
        // registers=2, insnsUnits=26, instructions=12, tries=0
        // const-string: "SYN_"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private fetchTrueFid():java.lang.String {
        // registers=4, insnsUnits=25, instructions=14, tries=1
        // const-string: "Failed to retrieve Firebase Installations ID."
        // type-ref: java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.IdManager->firebaseInstallationsApi:com.google.firebase.installations.FirebaseInstallationsApi
        // invoke: com.google.firebase.installations.FirebaseInstallationsApi.getId():com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.crashlytics.internal.common.Utils.awaitEvenIfOnMainThread(com.google.android.gms.tasks.Task):java.lang.Object
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.w(java.lang.String, java.lang.Throwable):void
    }
    private static formatId(java.lang.String):java.lang.String {
        // registers=2, insnsUnits=23, instructions=13, tries=0
        // const-string: ""
        // field-ref: com.google.firebase.crashlytics.internal.common.IdManager->ID_PATTERN:java.util.regex.Pattern
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.replaceAll(java.lang.String):java.lang.String
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
    }
    static isSyntheticFid(java.lang.String):boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // const-string: "SYN_"
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
    }
    private readCachedCrashlyticsInstallId(android.content.SharedPreferences):java.lang.String {
        // registers=4, insnsUnits=8, instructions=5, tries=0
        // const-string: "crashlytics.installation.id"
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
    }
    private removeForwardSlashesIn(java.lang.String):java.lang.String {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // const-string: ""
        // field-ref: com.google.firebase.crashlytics.internal.common.IdManager->FORWARD_SLASH_REGEX:java.lang.String
        // invoke: java.lang.String.replaceAll(java.lang.String, java.lang.String):java.lang.String
    }
    public getAppIdentifier():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.IdManager->appIdentifier:java.lang.String
    }
    public getCrashlyticsInstallId():java.lang.String {
        // registers=7, insnsUnits=198, instructions=99, tries=2
        // const-string: "Determining Crashlytics installation ID..."
        // const-string: "firebase.installation.id"
        // const-string: "Cached Firebase Installation ID: "
        // const-string: "Fetched Firebase Installation ID: "
        // const-string: "Unable to determine Crashlytics Install Id, creating a new one."
        // const-string: "Crashlytics installation ID: "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.common.IdManager->crashlyticsInstallId:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.IdManager->appContext:android.content.Context
        // field-ref: com.google.firebase.crashlytics.internal.common.IdManager->dataCollectionArbiter:com.google.firebase.crashlytics.internal.common.DataCollectionArbiter
        // field-ref: com.google.firebase.crashlytics.internal.common.IdManager->crashlyticsInstallId:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.IdManager->crashlyticsInstallId:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.IdManager->crashlyticsInstallId:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.IdManager->crashlyticsInstallId:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.IdManager->crashlyticsInstallId:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.IdManager->crashlyticsInstallId:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.IdManager->crashlyticsInstallId:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.IdManager->crashlyticsInstallId:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.getSharedPrefs(android.content.Context):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter.isAutomaticDataCollectionEnabled():boolean
        // invoke: com.google.firebase.crashlytics.internal.common.IdManager.fetchTrueFid():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.IdManager.createSyntheticFid():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.common.IdManager.readCachedCrashlyticsInstallId(android.content.SharedPreferences):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.IdManager.createAndCacheCrashlyticsInstallId(java.lang.String, android.content.SharedPreferences):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.IdManager.isSyntheticFid(java.lang.String):boolean
        // invoke: com.google.firebase.crashlytics.internal.common.IdManager.readCachedCrashlyticsInstallId(android.content.SharedPreferences):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.IdManager.createSyntheticFid():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.IdManager.createAndCacheCrashlyticsInstallId(java.lang.String, android.content.SharedPreferences):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.w(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.IdManager.createSyntheticFid():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.IdManager.createAndCacheCrashlyticsInstallId(java.lang.String, android.content.SharedPreferences):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
    }
    public getInstallerPackageName():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.IdManager->installerPackageNameProvider:com.google.firebase.crashlytics.internal.common.InstallerPackageNameProvider
        // field-ref: com.google.firebase.crashlytics.internal.common.IdManager->appContext:android.content.Context
        // invoke: com.google.firebase.crashlytics.internal.common.InstallerPackageNameProvider.getInstallerPackageName(android.content.Context):java.lang.String
    }
    public getModelName():java.lang.String {
        // registers=5, insnsUnits=30, instructions=17, tries=0
        // const-string: "%s/%s"
        // type-ref: java.lang.Object[]
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: android.os.Build->MANUFACTURER:java.lang.String
        // field-ref: android.os.Build->MODEL:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.IdManager.removeForwardSlashesIn(java.lang.String):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.IdManager.removeForwardSlashesIn(java.lang.String):java.lang.String
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
    }
    public getOsBuildVersionString():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.os.Build$VERSION->INCREMENTAL:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.IdManager.removeForwardSlashesIn(java.lang.String):java.lang.String
    }
    public getOsDisplayVersionString():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.os.Build$VERSION->RELEASE:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.IdManager.removeForwardSlashesIn(java.lang.String):java.lang.String
    }
}
