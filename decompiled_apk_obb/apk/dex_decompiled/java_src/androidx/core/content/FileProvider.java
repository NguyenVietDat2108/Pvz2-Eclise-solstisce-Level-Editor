package androidx.core.content;
// SourceFile: FileProvider.java from classes.dex
public class FileProvider extends android.content.ContentProvider {
    private static final java.lang.String ATTR_NAME;
    private static final java.lang.String ATTR_PATH;
    private static final java.lang.String[] COLUMNS;
    private static final java.io.File DEVICE_ROOT;
    private static final java.lang.String DISPLAYNAME_FIELD;
    private static final java.lang.String META_DATA_FILE_PROVIDER_PATHS;
    private static final java.lang.String TAG_CACHE_PATH;
    private static final java.lang.String TAG_EXTERNAL;
    private static final java.lang.String TAG_EXTERNAL_CACHE;
    private static final java.lang.String TAG_EXTERNAL_FILES;
    private static final java.lang.String TAG_EXTERNAL_MEDIA;
    private static final java.lang.String TAG_FILES_PATH;
    private static final java.lang.String TAG_ROOT_PATH;
    private static java.util.HashMap sCache;
    private androidx.core.content.FileProvider$PathStrategy mStrategy;

    static <clinit>():void {
        // registers=2, insnsUnits=27, instructions=13, tries=0
        // const-string: "_display_name"
        // const-string: "_size"
        // const-string: "/"
        // type-ref: java.lang.String[]
        // type-ref: java.io.File
        // type-ref: java.util.HashMap
        // field-ref: androidx.core.content.FileProvider->COLUMNS:java.lang.String[]
        // field-ref: androidx.core.content.FileProvider->DEVICE_ROOT:java.io.File
        // field-ref: androidx.core.content.FileProvider->sCache:java.util.HashMap
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.util.HashMap.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.content.ContentProvider.<init>():void
    }
    private static buildPath(java.io.File, java.lang.String[]):java.io.File {
        // registers=6, insnsUnits=18, instructions=11, tries=0
        // type-ref: java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
    }
    private static copyOf(java.lang.Object[], int):java.lang.Object[] {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.Object[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    private static copyOf(java.lang.String[], int):java.lang.String[] {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.String[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    private static getPathStrategy(android.content.Context, java.lang.String):androidx.core.content.FileProvider$PathStrategy {
        // registers=4, insnsUnits=46, instructions=27, tries=3
        // const-string: "Failed to parse android.support.FILE_PROVIDER_PATHS meta-data"
        // const-string: "Failed to parse android.support.FILE_PROVIDER_PATHS meta-data"
        // type-ref: androidx.core.content.FileProvider$PathStrategy
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.core.content.FileProvider->sCache:java.util.HashMap
        // field-ref: androidx.core.content.FileProvider->sCache:java.util.HashMap
        // field-ref: androidx.core.content.FileProvider->sCache:java.util.HashMap
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: androidx.core.content.FileProvider.parsePathStrategy(android.content.Context, java.lang.String):androidx.core.content.FileProvider$PathStrategy
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String, java.lang.Throwable):void
    }
    public static getUriForFile(android.content.Context, java.lang.String, java.io.File):android.net.Uri {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.core.content.FileProvider.getPathStrategy(android.content.Context, java.lang.String):androidx.core.content.FileProvider$PathStrategy
        // invoke: androidx.core.content.FileProvider$PathStrategy.getUriForFile(java.io.File):android.net.Uri
    }
    public static getUriForFile(android.content.Context, java.lang.String, java.io.File, java.lang.String):android.net.Uri {
        // registers=4, insnsUnits=19, instructions=10, tries=0
        // const-string: "displayName"
        // invoke: androidx.core.content.FileProvider.getUriForFile(android.content.Context, java.lang.String, java.io.File):android.net.Uri
        // invoke: android.net.Uri.buildUpon():android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.appendQueryParameter(java.lang.String, java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.build():android.net.Uri
    }
    private static modeToMode(java.lang.String):int {
        // registers=4, insnsUnits=87, instructions=45, tries=0
        // const-string: "r"
        // const-string: "w"
        // const-string: "wt"
        // const-string: "wa"
        // const-string: "rw"
        // const-string: "rwt"
        // const-string: "Invalid mode: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static parsePathStrategy(android.content.Context, java.lang.String):androidx.core.content.FileProvider$PathStrategy {
        // registers=11, insnsUnits=215, instructions=113, tries=0
        // const-string: "android.support.FILE_PROVIDER_PATHS"
        // const-string: "name"
        // const-string: "path"
        // const-string: "root-path"
        // const-string: "files-path"
        // const-string: "cache-path"
        // const-string: "external-path"
        // const-string: "external-files-path"
        // const-string: "external-cache-path"
        // const-string: "external-media-path"
        // const-string: "Missing android.support.FILE_PROVIDER_PATHS meta-data"
        // const-string: "Couldn't find meta-data for provider with authority "
        // type-ref: androidx.core.content.FileProvider$SimplePathStrategy
        // type-ref: java.lang.String[]
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.content.FileProvider->DEVICE_ROOT:java.io.File
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.content.FileProvider$SimplePathStrategy.<init>(java.lang.String):void
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.resolveContentProvider(java.lang.String, int):android.content.pm.ProviderInfo
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.ProviderInfo.loadXmlMetaData(android.content.pm.PackageManager, java.lang.String):android.content.res.XmlResourceParser
        // invoke: android.content.res.XmlResourceParser.next():int
        // invoke: android.content.res.XmlResourceParser.getName():java.lang.String
        // invoke: android.content.res.XmlResourceParser.getAttributeValue(java.lang.String, java.lang.String):java.lang.String
        // invoke: android.content.res.XmlResourceParser.getAttributeValue(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.Context.getFilesDir():java.io.File
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.Context.getCacheDir():java.io.File
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.os.Environment.getExternalStorageDirectory():java.io.File
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.core.content.ContextCompat.getExternalFilesDirs(android.content.Context, java.lang.String):java.io.File[]
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.core.content.ContextCompat.getExternalCacheDirs(android.content.Context):java.io.File[]
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.Context.getExternalMediaDirs():java.io.File[]
        // invoke: androidx.core.content.FileProvider.buildPath(java.io.File, java.lang.String[]):java.io.File
        // invoke: androidx.core.content.FileProvider$SimplePathStrategy.addRoot(java.lang.String, java.io.File):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public attachInfo(android.content.Context, android.content.pm.ProviderInfo):void {
        // registers=4, insnsUnits=45, instructions=23, tries=0
        // const-string: ";"
        // const-string: "Provider must grant uri permissions"
        // const-string: "Provider must not be exported"
        // type-ref: java.lang.SecurityException
        // type-ref: java.lang.SecurityException
        // field-ref: android.content.pm.ProviderInfo->exported:boolean
        // field-ref: android.content.pm.ProviderInfo->grantUriPermissions:boolean
        // field-ref: android.content.pm.ProviderInfo->authority:java.lang.String
        // field-ref: androidx.core.content.FileProvider->mStrategy:androidx.core.content.FileProvider$PathStrategy
        // invoke: android.content.ContentProvider.attachInfo(android.content.Context, android.content.pm.ProviderInfo):void
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: androidx.core.content.FileProvider.getPathStrategy(android.content.Context, java.lang.String):androidx.core.content.FileProvider$PathStrategy
        // invoke: java.lang.SecurityException.<init>(java.lang.String):void
        // invoke: java.lang.SecurityException.<init>(java.lang.String):void
    }
    public delete(android.net.Uri, java.lang.String, java.lang.String[]):int {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.core.content.FileProvider->mStrategy:androidx.core.content.FileProvider$PathStrategy
        // invoke: androidx.core.content.FileProvider$PathStrategy.getFileForUri(android.net.Uri):java.io.File
        // invoke: java.io.File.delete():boolean
    }
    public getType(android.net.Uri):java.lang.String {
        // registers=4, insnsUnits=42, instructions=22, tries=0
        // const-string: "application/octet-stream"
        // field-ref: androidx.core.content.FileProvider->mStrategy:androidx.core.content.FileProvider$PathStrategy
        // invoke: androidx.core.content.FileProvider$PathStrategy.getFileForUri(android.net.Uri):java.io.File
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.String.lastIndexOf(int):int
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: android.webkit.MimeTypeMap.getSingleton():android.webkit.MimeTypeMap
        // invoke: android.webkit.MimeTypeMap.getMimeTypeFromExtension(java.lang.String):java.lang.String
    }
    public insert(android.net.Uri, android.content.ContentValues):android.net.Uri {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "No external inserts"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public onCreate():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public openFile(android.net.Uri, java.lang.String):android.os.ParcelFileDescriptor {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.core.content.FileProvider->mStrategy:androidx.core.content.FileProvider$PathStrategy
        // invoke: androidx.core.content.FileProvider$PathStrategy.getFileForUri(android.net.Uri):java.io.File
        // invoke: androidx.core.content.FileProvider.modeToMode(java.lang.String):int
        // invoke: android.os.ParcelFileDescriptor.open(java.io.File, int):android.os.ParcelFileDescriptor
    }
    public query(android.net.Uri, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String):android.database.Cursor {
        // registers=12, insnsUnits=96, instructions=53, tries=0
        // const-string: "displayName"
        // const-string: "_display_name"
        // const-string: "_size"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.Object[]
        // type-ref: android.database.MatrixCursor
        // field-ref: androidx.core.content.FileProvider->mStrategy:androidx.core.content.FileProvider$PathStrategy
        // field-ref: androidx.core.content.FileProvider->COLUMNS:java.lang.String[]
        // invoke: androidx.core.content.FileProvider$PathStrategy.getFileForUri(android.net.Uri):java.io.File
        // invoke: android.net.Uri.getQueryParameter(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.io.File.length():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: androidx.core.content.FileProvider.copyOf(java.lang.String[], int):java.lang.String[]
        // invoke: androidx.core.content.FileProvider.copyOf(java.lang.Object[], int):java.lang.Object[]
        // invoke: android.database.MatrixCursor.<init>(java.lang.String[], int):void
        // invoke: android.database.MatrixCursor.addRow(java.lang.Object[]):void
    }
    public update(android.net.Uri, android.content.ContentValues, java.lang.String, java.lang.String[]):int {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // const-string: "No external updates"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
}
