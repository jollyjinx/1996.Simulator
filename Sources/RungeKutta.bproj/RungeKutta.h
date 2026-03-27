
#import <AppKit/AppKit.h>
#import <Foundation/Foundation.h>
#import "SimulationProtocols.h"


@interface RungeKutta:NSObject <Integrator>
{

}

- (NSArray *)integrate:simulator position:(NSArray*)position delta:(NSNumber *)delta epsilon:(NSNumber *)epsilon;


@end
