package androidx.documentfile.provider;
// SourceFile: TreeDocumentFile.java from classes.dex
class TreeDocumentFile extends androidx.documentfile.provider.DocumentFile {
    private android.content.Context mContext;
    private android.net.Uri mUri;

    <init>(androidx.documentfile.provider.DocumentFile, android.content.Context, android.net.Uri):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.documentfile.provider.TreeDocumentFile->mContext:android.content.Context
        // field-ref: androidx.documentfile.provider.TreeDocumentFile->mUri:android.net.Uri
        // invoke: androidx.documentfile.provider.DocumentFile.<init>(androidx.documentfile.provider.DocumentFile):void
    }
    private static closeQuietly(java.lang.AutoCloseable):void {
        // registers=1, insnsUnits=9, instructions=6, tries=1
        // invoke: java.lang.AutoCloseable.close():void
    }
    private static createFile(android.content.Context, android.net.Uri, java.lang.String, java.lang.String):android.net.Uri {
        // registers=4, insnsUnits=11, instructions=7, tries=1
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.DocumentsContract.createDocument(android.content.ContentResolver, android.net.Uri, java.lang.String, java.lang.String):android.net.Uri
    }
    public canRead():boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.documentfile.provider.TreeDocumentFile->mContext:android.content.Context
        // field-ref: androidx.documentfile.provider.TreeDocumentFile->mUri:android.net.Uri
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.canRead(android.content.Context, android.net.Uri):boolean
    }
    public canWrite():boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.documentfile.provider.TreeDocumentFile->mContext:android.content.Context
        // field-ref: androidx.documentfile.provider.TreeDocumentFile->mUri:android.net.Uri
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.canWrite(android.content.Context, android.net.Uri):boolean
    }
    public createDirectory(java.lang.String):androidx.documentfile.provider.DocumentFile {
        // registers=5, insnsUnits=22, instructions=12, tries=0
        // const-string: "vnd.android.document/directory"
        // type-ref: androidx.documentfile.provider.TreeDocumentFile
        // field-ref: androidx.documentfile.provider.TreeDocumentFile->mContext:android.content.Context
        // field-ref: androidx.documentfile.provider.TreeDocumentFile->mUri:android.net.Uri
        // field-ref: androidx.documentfile.provider.TreeDocumentFile->mContext:android.content.Context
        // invoke: androidx.documentfile.provider.TreeDocumentFile.createFile(android.content.Context, android.net.Uri, java.lang.String, java.lang.String):android.net.Uri
        // invoke: androidx.documentfile.provider.TreeDocumentFile.<init>(androidx.documentfile.provider.DocumentFile, android.content.Context, android.net.Uri):void
    }
    public createFile(java.lang.String, java.lang.String):androidx.documentfile.provider.DocumentFile {
        // registers=5, insnsUnits=20, instructions=11, tries=0
        // type-ref: androidx.documentfile.provider.TreeDocumentFile
        // field-ref: androidx.documentfile.provider.TreeDocumentFile->mContext:android.content.Context
        // field-ref: androidx.documentfile.provider.TreeDocumentFile->mUri:android.net.Uri
        // field-ref: androidx.documentfile.provider.TreeDocumentFile->mContext:android.content.Context
        // invoke: androidx.documentfile.provider.TreeDocumentFile.createFile(android.content.Context, android.net.Uri, java.lang.String, java.lang.String):android.net.Uri
        // invoke: androidx.documentfile.provider.TreeDocumentFile.<init>(androidx.documentfile.provider.DocumentFile, android.content.Context, android.net.Uri):void
    }
    public delete():boolean {
        // registers=3, insnsUnits=15, instructions=9, tries=1
        // field-ref: androidx.documentfile.provider.TreeDocumentFile->mContext:android.content.Context
        // field-ref: androidx.documentfile.provider.TreeDocumentFile->mUri:android.net.Uri
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.DocumentsContract.deleteDocument(android.content.ContentResolver, android.net.Uri):boolean
    }
    public exists():boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.documentfile.provider.TreeDocumentFile->mContext:android.content.Context
        // field-ref: androidx.documentfile.provider.TreeDocumentFile->mUri:android.net.Uri
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.exists(android.content.Context, android.net.Uri):boolean
    }
    public getName():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.documentfile.provider.TreeDocumentFile->mContext:android.content.Context
        // field-ref: androidx.documentfile.provider.TreeDocumentFile->mUri:android.net.Uri
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.getName(android.content.Context, android.net.Uri):java.lang.String
    }
    public getType():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.documentfile.provider.TreeDocumentFile->mContext:android.content.Context
        // field-ref: androidx.documentfile.provider.TreeDocumentFile->mUri:android.net.Uri
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.getType(android.content.Context, android.net.Uri):java.lang.String
    }
    public getUri():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.documentfile.provider.TreeDocumentFile->mUri:android.net.Uri
    }
    public isDirectory():boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.documentfile.provider.TreeDocumentFile->mContext:android.content.Context
        // field-ref: androidx.documentfile.provider.TreeDocumentFile->mUri:android.net.Uri
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.isDirectory(android.content.Context, android.net.Uri):boolean
    }
    public isFile():boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.documentfile.provider.TreeDocumentFile->mContext:android.content.Context
        // field-ref: androidx.documentfile.provider.TreeDocumentFile->mUri:android.net.Uri
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.isFile(android.content.Context, android.net.Uri):boolean
    }
    public isVirtual():boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.documentfile.provider.TreeDocumentFile->mContext:android.content.Context
        // field-ref: androidx.documentfile.provider.TreeDocumentFile->mUri:android.net.Uri
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.isVirtual(android.content.Context, android.net.Uri):boolean
    }
    public lastModified():long {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.documentfile.provider.TreeDocumentFile->mContext:android.content.Context
        // field-ref: androidx.documentfile.provider.TreeDocumentFile->mUri:android.net.Uri
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.lastModified(android.content.Context, android.net.Uri):long
    }
    public length():long {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.documentfile.provider.TreeDocumentFile->mContext:android.content.Context
        // field-ref: androidx.documentfile.provider.TreeDocumentFile->mUri:android.net.Uri
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.length(android.content.Context, android.net.Uri):long
    }
    public listFiles():androidx.documentfile.provider.DocumentFile[] {
        // registers=10, insnsUnits=125, instructions=67, tries=2
        // const-string: "document_id"
        // const-string: "DocumentFile"
        // const-string: "Failed query: "
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String[]
        // type-ref: java.lang.StringBuilder
        // type-ref: android.net.Uri[]
        // type-ref: android.net.Uri[]
        // type-ref: androidx.documentfile.provider.DocumentFile[]
        // type-ref: androidx.documentfile.provider.TreeDocumentFile
        // field-ref: androidx.documentfile.provider.TreeDocumentFile->mContext:android.content.Context
        // field-ref: androidx.documentfile.provider.TreeDocumentFile->mUri:android.net.Uri
        // field-ref: androidx.documentfile.provider.TreeDocumentFile->mUri:android.net.Uri
        // field-ref: androidx.documentfile.provider.TreeDocumentFile->mContext:android.content.Context
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.DocumentsContract.getDocumentId(android.net.Uri):java.lang.String
        // invoke: android.provider.DocumentsContract.buildChildDocumentsUriUsingTree(android.net.Uri, java.lang.String):android.net.Uri
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.content.ContentResolver.query(android.net.Uri, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String):android.database.Cursor
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.provider.DocumentsContract.buildDocumentUriUsingTree(android.net.Uri, java.lang.String):android.net.Uri
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: androidx.documentfile.provider.TreeDocumentFile.closeQuietly(java.lang.AutoCloseable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: androidx.documentfile.provider.TreeDocumentFile.<init>(androidx.documentfile.provider.DocumentFile, android.content.Context, android.net.Uri):void
        // invoke: androidx.documentfile.provider.TreeDocumentFile.closeQuietly(java.lang.AutoCloseable):void
    }
    public renameTo(java.lang.String):boolean {
        // registers=5, insnsUnits=20, instructions=12, tries=1
        // field-ref: androidx.documentfile.provider.TreeDocumentFile->mContext:android.content.Context
        // field-ref: androidx.documentfile.provider.TreeDocumentFile->mUri:android.net.Uri
        // field-ref: androidx.documentfile.provider.TreeDocumentFile->mUri:android.net.Uri
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.DocumentsContract.renameDocument(android.content.ContentResolver, android.net.Uri, java.lang.String):android.net.Uri
    }
}
