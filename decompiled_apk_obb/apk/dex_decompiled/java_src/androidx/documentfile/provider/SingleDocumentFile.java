package androidx.documentfile.provider;
// SourceFile: SingleDocumentFile.java from classes.dex
class SingleDocumentFile extends androidx.documentfile.provider.DocumentFile {
    private android.content.Context mContext;
    private android.net.Uri mUri;

    <init>(androidx.documentfile.provider.DocumentFile, android.content.Context, android.net.Uri):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.documentfile.provider.SingleDocumentFile->mContext:android.content.Context
        // field-ref: androidx.documentfile.provider.SingleDocumentFile->mUri:android.net.Uri
        // invoke: androidx.documentfile.provider.DocumentFile.<init>(androidx.documentfile.provider.DocumentFile):void
    }
    public canRead():boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.documentfile.provider.SingleDocumentFile->mContext:android.content.Context
        // field-ref: androidx.documentfile.provider.SingleDocumentFile->mUri:android.net.Uri
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.canRead(android.content.Context, android.net.Uri):boolean
    }
    public canWrite():boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.documentfile.provider.SingleDocumentFile->mContext:android.content.Context
        // field-ref: androidx.documentfile.provider.SingleDocumentFile->mUri:android.net.Uri
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.canWrite(android.content.Context, android.net.Uri):boolean
    }
    public createDirectory(java.lang.String):androidx.documentfile.provider.DocumentFile {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public createFile(java.lang.String, java.lang.String):androidx.documentfile.provider.DocumentFile {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public delete():boolean {
        // registers=3, insnsUnits=15, instructions=9, tries=1
        // field-ref: androidx.documentfile.provider.SingleDocumentFile->mContext:android.content.Context
        // field-ref: androidx.documentfile.provider.SingleDocumentFile->mUri:android.net.Uri
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.DocumentsContract.deleteDocument(android.content.ContentResolver, android.net.Uri):boolean
    }
    public exists():boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.documentfile.provider.SingleDocumentFile->mContext:android.content.Context
        // field-ref: androidx.documentfile.provider.SingleDocumentFile->mUri:android.net.Uri
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.exists(android.content.Context, android.net.Uri):boolean
    }
    public getName():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.documentfile.provider.SingleDocumentFile->mContext:android.content.Context
        // field-ref: androidx.documentfile.provider.SingleDocumentFile->mUri:android.net.Uri
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.getName(android.content.Context, android.net.Uri):java.lang.String
    }
    public getType():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.documentfile.provider.SingleDocumentFile->mContext:android.content.Context
        // field-ref: androidx.documentfile.provider.SingleDocumentFile->mUri:android.net.Uri
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.getType(android.content.Context, android.net.Uri):java.lang.String
    }
    public getUri():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.documentfile.provider.SingleDocumentFile->mUri:android.net.Uri
    }
    public isDirectory():boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.documentfile.provider.SingleDocumentFile->mContext:android.content.Context
        // field-ref: androidx.documentfile.provider.SingleDocumentFile->mUri:android.net.Uri
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.isDirectory(android.content.Context, android.net.Uri):boolean
    }
    public isFile():boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.documentfile.provider.SingleDocumentFile->mContext:android.content.Context
        // field-ref: androidx.documentfile.provider.SingleDocumentFile->mUri:android.net.Uri
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.isFile(android.content.Context, android.net.Uri):boolean
    }
    public isVirtual():boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.documentfile.provider.SingleDocumentFile->mContext:android.content.Context
        // field-ref: androidx.documentfile.provider.SingleDocumentFile->mUri:android.net.Uri
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.isVirtual(android.content.Context, android.net.Uri):boolean
    }
    public lastModified():long {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.documentfile.provider.SingleDocumentFile->mContext:android.content.Context
        // field-ref: androidx.documentfile.provider.SingleDocumentFile->mUri:android.net.Uri
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.lastModified(android.content.Context, android.net.Uri):long
    }
    public length():long {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.documentfile.provider.SingleDocumentFile->mContext:android.content.Context
        // field-ref: androidx.documentfile.provider.SingleDocumentFile->mUri:android.net.Uri
        // invoke: androidx.documentfile.provider.DocumentsContractApi19.length(android.content.Context, android.net.Uri):long
    }
    public listFiles():androidx.documentfile.provider.DocumentFile[] {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public renameTo(java.lang.String):boolean {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
}
