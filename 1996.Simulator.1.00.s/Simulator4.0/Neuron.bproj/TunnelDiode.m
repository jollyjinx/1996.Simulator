

#import "TunnelDiode.h"

@implementation TunnelDiode


- init
{
    NSBundle *thisBundle = [NSBundle bundleForClass:[self class]];
    NSString *fileName;

    [super init];
    if (fileName = [thisBundle pathForResource:@"TunnelDiode" ofType:@"spline"])
    {
        spline = [[Spline alloc] initWithContentsOfFile:fileName];
    }

    return self;
}

- (NSNumber *)valueAt:(NSNumber *)xPosition;
{
    return [spline valueAt:xPosition];
}


@end