package androidx.documentfile.provider;
// SourceFile: DocumentsContractApi19.java from classes.dex
class DocumentsContractApi19 {
    private static final int FLAG_VIRTUAL_DOCUMENT;
    private static final java.lang.String TAG;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static canRead(android.content.Context, android.net.Uri):boolean {
        // registers=5, insnsUnits=21, instructions=13, tries=0
        // invoke: android.content.Context.checkCallingOrSelfUriPermission(android.net.Uri, int):int
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.getRawType(android.content.Context, android.net.Uri):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
    }
    public static canWrite(android.content.Context, android.net.Uri):boolean {
        // registers=6, insnsUnits=56, instructions=33, tries=0
        // const-string: "flags"
        // const-string: "vnd.android.document/directory"
        // invoke: android.content.Context.checkCallingOrSelfUriPermission(android.net.Uri, int):int
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.getRawType(android.content.Context, android.net.Uri):java.lang.String
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.queryForInt(android.content.Context, android.net.Uri, java.lang.String, int):int
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
    }
    private static closeQuietly(java.lang.AutoCloseable):void {
        // registers=1, insnsUnits=9, instructions=6, tries=1
        // invoke: java.lang.AutoCloseable.close():void
    }
    public static exists(android.content.Context, android.net.Uri):boolean {
        // registers=9, insnsUnits=64, instructions=35, tries=2
        // const-string: "document_id"
        // const-string: "DocumentFile"
        // const-string: "Failed query: "
        // type-ref: java.lang.String[]
        // type-ref: java.lang.StringBuilder
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.content.ContentResolver.query(android.net.Uri, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String):android.database.Cursor
        // invoke: android.database.Cursor.getCount():int
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.closeQuietly(java.lang.AutoCloseable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.closeQuietly(java.lang.AutoCloseable):void
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.closeQuietly(java.lang.AutoCloseable):void
    }
    public static getFlags(android.content.Context, android.net.Uri):long {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // const-string: "flags"
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.queryForLong(android.content.Context, android.net.Uri, java.lang.String, long):long
    }
    public static getName(android.content.Context, android.net.Uri):java.lang.String {
        // registers=4, insnsUnits=8, instructions=5, tries=0
        // const-string: "_display_name"
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.queryForString(android.content.Context, android.net.Uri, java.lang.String, java.lang.String):java.lang.String
    }
    private static getRawType(android.content.Context, android.net.Uri):java.lang.String {
        // registers=4, insnsUnits=8, instructions=5, tries=0
        // const-string: "mime_type"
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.queryForString(android.content.Context, android.net.Uri, java.lang.String, java.lang.String):java.lang.String
    }
    public static getType(android.content.Context, android.net.Uri):java.lang.String {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // const-string: "vnd.android.document/directory"
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.getRawType(android.content.Context, android.net.Uri):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public static isDirectory(android.content.Context, android.net.Uri):boolean {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // const-string: "vnd.android.document/directory"
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.getRawType(android.content.Context, android.net.Uri):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public static isFile(android.content.Context, android.net.Uri):boolean {
        // registers=2, insnsUnits=23, instructions=14, tries=0
        // const-string: "vnd.android.document/directory"
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.getRawType(android.content.Context, android.net.Uri):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
    }
    public static isVirtual(android.content.Context, android.net.Uri):boolean {
        // registers=6, insnsUnits=23, instructions=14, tries=0
        // invoke: android.provider.DocumentsContract.isDocumentUri(android.content.Context, android.net.Uri):boolean
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.getFlags(android.content.Context, android.net.Uri):long
    }
    public static lastModified(android.content.Context, android.net.Uri):long {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // const-string: "last_modified"
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.queryForLong(android.content.Context, android.net.Uri, java.lang.String, long):long
    }
    public static length(android.content.Context, android.net.Uri):long {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // const-string: "_size"
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.queryForLong(android.content.Context, android.net.Uri, java.lang.String, long):long
    }
    private static queryForInt(android.content.Context, android.net.Uri, java.lang.String, int):int {
        // registers=6, insnsUnits=7, instructions=5, tries=0
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.queryForLong(android.content.Context, android.net.Uri, java.lang.String, long):long
    }
    private static queryForLong(android.content.Context, android.net.Uri, java.lang.String, long):long {
        // registers=12, insnsUnits=76, instructions=41, tries=2
        // const-string: "DocumentFile"
        // const-string: "Failed query: "
        // type-ref: java.lang.String[]
        // type-ref: java.lang.StringBuilder
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.content.ContentResolver.query(android.net.Uri, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.closeQuietly(java.lang.AutoCloseable):void
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.closeQuietly(java.lang.AutoCloseable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.closeQuietly(java.lang.AutoCloseable):void
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.closeQuietly(java.lang.AutoCloseable):void
    }
    private static queryForString(android.content.Context, android.net.Uri, java.lang.String, java.lang.String):java.lang.String {
        // registers=11, insnsUnits=76, instructions=41, tries=2
        // const-string: "DocumentFile"
        // const-string: "Failed query: "
        // type-ref: java.lang.String[]
        // type-ref: java.lang.StringBuilder
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.content.ContentResolver.query(android.net.Uri, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.closeQuietly(java.lang.AutoCloseable):void
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.closeQuietly(java.lang.AutoCloseable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.closeQuietly(java.lang.AutoCloseable):void
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.closeQuietly(java.lang.AutoCloseable):void
    }
}
