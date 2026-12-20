package androidx.startup;
// SourceFile: InitializationProvider.java from classes.dex
public final class InitializationProvider extends android.content.ContentProvider {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.content.ContentProvider.<init>():void
    }
    public delete(android.net.Uri, java.lang.String, java.lang.String[]):int {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "Not allowed."
        // type-ref: java.lang.IllegalStateException
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public getType(android.net.Uri):java.lang.String {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Not allowed."
        // type-ref: java.lang.IllegalStateException
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public insert(android.net.Uri, android.content.ContentValues):android.net.Uri {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Not allowed."
        // type-ref: java.lang.IllegalStateException
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public onCreate():boolean {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // const-string: "Context cannot be null"
        // type-ref: androidx.startup.StartupException
        // invoke: androidx.startup.InitializationProvider.getContext():android.content.Context
        // invoke: androidx.startup.AppInitializer.getInstance(android.content.Context):androidx.startup.AppInitializer
        // invoke: androidx.startup.AppInitializer.discoverAndInitialize():void
        // invoke: androidx.startup.StartupException.<init>(java.lang.String):void
    }
    public query(android.net.Uri, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String):android.database.Cursor {
        // registers=6, insnsUnits=8, instructions=4, tries=0
        // const-string: "Not allowed."
        // type-ref: java.lang.IllegalStateException
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public update(android.net.Uri, android.content.ContentValues, java.lang.String, java.lang.String[]):int {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // const-string: "Not allowed."
        // type-ref: java.lang.IllegalStateException
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
