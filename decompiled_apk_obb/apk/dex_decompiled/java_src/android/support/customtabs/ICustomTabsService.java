package android.support.customtabs;
// SourceFile: ICustomTabsService.java from classes.dex
public  abstract interface ICustomTabsService implements android.os.IInterface {
    public abstract extraCommand(java.lang.String, android.os.Bundle):android.os.Bundle {
    }
    public abstract mayLaunchUrl(android.support.customtabs.ICustomTabsCallback, android.net.Uri, android.os.Bundle, java.util.List):boolean {
    }
    public abstract newSession(android.support.customtabs.ICustomTabsCallback):boolean {
    }
    public abstract postMessage(android.support.customtabs.ICustomTabsCallback, java.lang.String, android.os.Bundle):int {
    }
    public abstract requestPostMessageChannel(android.support.customtabs.ICustomTabsCallback, android.net.Uri):boolean {
    }
    public abstract updateVisuals(android.support.customtabs.ICustomTabsCallback, android.os.Bundle):boolean {
    }
    public abstract validateRelationship(android.support.customtabs.ICustomTabsCallback, int, android.net.Uri, android.os.Bundle):boolean {
    }
    public abstract warmup(long):boolean {
    }
}
