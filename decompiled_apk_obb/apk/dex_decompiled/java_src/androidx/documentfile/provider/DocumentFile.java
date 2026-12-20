package androidx.documentfile.provider;
// SourceFile: DocumentFile.java from classes.dex
public abstract class DocumentFile {
    static final java.lang.String TAG;
    private final androidx.documentfile.provider.DocumentFile mParent;

    <init>(androidx.documentfile.provider.DocumentFile):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.documentfile.provider.DocumentFile->mParent:androidx.documentfile.provider.DocumentFile
        // invoke: java.lang.Object.<init>():void
    }
    public static fromFile(java.io.File):androidx.documentfile.provider.DocumentFile {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: androidx.documentfile.provider.RawDocumentFile
        // invoke: androidx.documentfile.provider.RawDocumentFile.<init>(androidx.documentfile.provider.DocumentFile, java.io.File):void
    }
    public static fromSingleUri(android.content.Context, android.net.Uri):androidx.documentfile.provider.DocumentFile {
        // registers=5, insnsUnits=14, instructions=8, tries=0
        // type-ref: androidx.documentfile.provider.SingleDocumentFile
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.documentfile.provider.SingleDocumentFile.<init>(androidx.documentfile.provider.DocumentFile, android.content.Context, android.net.Uri):void
    }
    public static fromTreeUri(android.content.Context, android.net.Uri):androidx.documentfile.provider.DocumentFile {
        // registers=5, insnsUnits=22, instructions=12, tries=0
        // type-ref: androidx.documentfile.provider.TreeDocumentFile
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.provider.DocumentsContract.getTreeDocumentId(android.net.Uri):java.lang.String
        // invoke: android.provider.DocumentsContract.buildDocumentUriUsingTree(android.net.Uri, java.lang.String):android.net.Uri
        // invoke: androidx.documentfile.provider.TreeDocumentFile.<init>(androidx.documentfile.provider.DocumentFile, android.content.Context, android.net.Uri):void
    }
    public static isDocumentUri(android.content.Context, android.net.Uri):boolean {
        // registers=4, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.provider.DocumentsContract.isDocumentUri(android.content.Context, android.net.Uri):boolean
    }
    public abstract canRead():boolean {
    }
    public abstract canWrite():boolean {
    }
    public abstract createDirectory(java.lang.String):androidx.documentfile.provider.DocumentFile {
    }
    public abstract createFile(java.lang.String, java.lang.String):androidx.documentfile.provider.DocumentFile {
    }
    public abstract delete():boolean {
    }
    public abstract exists():boolean {
    }
    public findFile(java.lang.String):androidx.documentfile.provider.DocumentFile {
        // registers=7, insnsUnits=26, instructions=16, tries=0
        // invoke: androidx.documentfile.provider.DocumentFile.listFiles():androidx.documentfile.provider.DocumentFile[]
        // invoke: androidx.documentfile.provider.DocumentFile.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public abstract getName():java.lang.String {
    }
    public getParentFile():androidx.documentfile.provider.DocumentFile {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.documentfile.provider.DocumentFile->mParent:androidx.documentfile.provider.DocumentFile
    }
    public abstract getType():java.lang.String {
    }
    public abstract getUri():android.net.Uri {
    }
    public abstract isDirectory():boolean {
    }
    public abstract isFile():boolean {
    }
    public abstract isVirtual():boolean {
    }
    public abstract lastModified():long {
    }
    public abstract length():long {
    }
    public abstract listFiles():androidx.documentfile.provider.DocumentFile[] {
    }
    public abstract renameTo(java.lang.String):boolean {
    }
}
